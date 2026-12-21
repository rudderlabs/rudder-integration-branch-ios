//
//  RudderBranchIntegration.h
//  Branch
//
//  Created by Arnab Pal on 10/01/20.
//

#import <Foundation/Foundation.h>
#if defined(__has_include) && __has_include(<Rudder/Rudder.h>)
#import <Rudder/Rudder.h>
#else
#import "Rudder.h"
#endif
#if defined(__has_include) && __has_include(<BranchSDK/BranchEvent.h>)
#import <BranchSDK/BranchEvent.h>
#else
#import "BranchEvent.h"
#endif
#import "RudderBranchUtils.h"

NS_ASSUME_NONNULL_BEGIN

@interface RudderBranchIntegration : NSObject<RSIntegration, BranchDelegate>

@property (nonatomic, strong) NSArray *predefinedKeys;
@property (nonatomic, strong) Branch *branchInstance;

- (instancetype) initWithConfig: (NSDictionary *) destinationConfig
                   rudderClient: (RSClient*) rudderClient
                  rudderConfig : (RSConfig*) rudderConfig;

@end

NS_ASSUME_NONNULL_END
