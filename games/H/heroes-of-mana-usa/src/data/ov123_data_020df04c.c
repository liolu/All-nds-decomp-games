/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 WifiSetupLogin_Dtor[];
extern u8 WifiSetupLogin_DeletingDtor[];
extern u8 WifiSetupLogin_Start[];
extern u8 WifiSetupLogin_Poll[];
extern u8 WifiSetupLogin_IsLoggedIn[];
extern u8 WifiSetupLogin_Logout[];

u32 data_ov123_020df04c[6] = {(u32) &WifiSetupLogin_Dtor, (u32) &WifiSetupLogin_DeletingDtor, (u32) &WifiSetupLogin_Start,
                              (u32) &WifiSetupLogin_Poll, (u32) &WifiSetupLogin_IsLoggedIn,   (u32) &WifiSetupLogin_Logout};
