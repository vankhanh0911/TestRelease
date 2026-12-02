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

/// React Native cold start from an Antsomi push tap: returns launchOptions with the push's
/// deeplink as UIApplicationLaunchOptionsURLKey, so React Native's Linking.getInitialURL()
/// (and expo-linking) return it however long JS takes to load. The SDK applies this to the
/// AppDelegate's application:didFinishLaunchingWithOptions: automatically; apps that disable
/// method swizzling call it themselves and pass the result to React Native. Returns
/// launchOptions unchanged when there is nothing to add (not React Native, not launched from
/// an Antsomi push with a link and push id, a launch URL already present, or link opening
/// turned off).
NSDictionary *_Nullable AntsomiLaunchOptionsAddingPushDeeplink(
    NSDictionary *_Nullable launchOptions, BOOL reactNativeApp);

/// Internal: adds the URL from a scene's push response to React Native's launch options.
/// An existing URL or activity takes precedence over the push.
NSDictionary *_Nullable AntsomiSceneLaunchOptionsAddingPushDeeplink(
    NSDictionary *_Nullable launchOptions, NSDictionary *_Nullable push);

#ifdef __cplusplus
}
#endif

#ifndef AntsomiDeeplinkGate_h
#define AntsomiDeeplinkGate_h


#endif /* AntsomiDeeplinkGate_h */
