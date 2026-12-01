//
//  AntsomiDeeplinkGate.h
//  AntsomiFramework
//
//  Created by Khánh Huỳnh Văn  on 2/9/25.
//

#import <Foundation/Foundation.h>
#import <UserNotifications/UserNotifications.h>

#ifdef __cplusplus
extern "C" {
#endif

BOOL AntsomiDeeplinkConsumeIfFirst(NSString *token);

/// Internal: registers the SDK notification delegate next to (never instead of) the app's
/// delegate and makes sure the SDK proxy owns UNUserNotificationCenter.delegate.
void AntsomiInstallSDKNotificationDelegate(id<UNUserNotificationCenterDelegate> _Nullable delegate);

#ifdef __cplusplus
}
#endif

#ifndef AntsomiDeeplinkGate_h
#define AntsomiDeeplinkGate_h


#endif /* AntsomiDeeplinkGate_h */
