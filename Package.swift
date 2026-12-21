// swift-tools-version:5.3

import PackageDescription

let package = Package(
    name: "Rudder-Branch",
    platforms: [
        .iOS("15.0")
    ],
    products: [
        .library(
            name: "Rudder-Branch",
            targets: ["Rudder-Branch"]),
    ],
    dependencies: [
        .package(name: "BranchSDK", url: "https://github.com/BranchMetrics/ios-branch-sdk-spm", .upToNextMinor(from: "3.4.4")),
        .package(name: "Rudder", url: "https://github.com/rudderlabs/rudder-sdk-ios", .upToNextMajor(from: "1.18.0")),
    ],

    targets: [
        .target(
            name: "Rudder-Branch",
            dependencies: [
                .product(name: "BranchSDK", package: "BranchSDK"),
                .product(name: "Rudder", package: "Rudder"),
            ],
            path: "Rudder-Branch",
            sources: ["Classes/"],
            publicHeadersPath: "Classes/",
            cSettings: [
                .headerSearchPath("Classes/")
            ]
        ),
    ]
)
