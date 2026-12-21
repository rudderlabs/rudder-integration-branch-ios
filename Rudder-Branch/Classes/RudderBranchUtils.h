//
//  RudderBranchUtils.h
//  Rudder-Branch
//
//  Created by Abhishek Pandey on 23/11/23.
//

#ifndef RudderBranchUtils_h
#define RudderBranchUtils_h
#if defined(__has_include) && __has_include(<BranchSDK/BNCProductCategory.h>)
#import <BranchSDK/BNCProductCategory.h>
#else
#import "BNCProductCategory.h"
#endif

@interface RudderBranchUtils : NSObject

+(BOOL)isEmpty:(NSString*)value;
+(NSString*)truncateUserIdIfExceedsLimit:(NSString*)userId andLimit:(int)limit;
+(BNCProductCategory)getProductCategory:(NSString*)category;

@end

#endif /* RudderBranchUtils_h */
