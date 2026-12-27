/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0214be10[];
extern u8 data_0214be14[];
extern u8 data_0214be18[];
extern u8 data_0214be1c[];
extern u8 data_0214be20[];
extern u8 data_0214be24[];
extern u8 data_0214be28[];
extern u8 data_0214be2c[];
extern u8 data_0214be30[];
extern u8 data_0214be34[];
extern u8 data_0214be38[];
extern u8 data_0214be3c[];
extern u8 data_0214be40[];
extern u8 data_0214be44[];
extern u8 data_0214be48[];
extern u8 data_0214be4c[];
extern u8 data_0214be50[];
extern u8 data_0214be54[];
extern u8 data_0214be58[];
extern u8 data_0214be5c[];
extern u8 data_0214be60[];
extern u8 data_0214be64[];
extern u8 data_0214be68[];
extern u8 data_0214be6c[];
extern u8 data_0214be70[];
extern u8 data_0214be74[];
extern u8 data_0214be78[];
extern u8 data_0214be7c[];
extern u8 data_0214be80[];
extern u8 data_0214be84[];
extern u8 data_0214be88[];
extern u8 data_0214be8c[];
extern u8 data_0214be90[];
extern u8 data_0214be94[];
extern u8 data_0214be98[];
extern u8 data_0214be9c[];
extern u8 data_0214bea0[];
extern u8 data_0214bea4[];
extern u8 data_0214bea8[];
extern u8 data_0214beac[];
extern u8 data_0214beb0[];
extern u8 data_0214beb4[];
extern u8 data_0214beb8[];
extern u8 data_0214bebc[];
extern u8 data_0214bec0[];
extern u8 data_0214bec4[];
extern u8 data_0214bec8[];
extern u8 data_0214becc[];
extern u8 data_0214bed0[];
extern u8 data_0214bed4[];
extern u8 data_0214bed8[];
extern u8 data_0214bedc[];
extern u8 data_0214bee0[];
extern u8 data_0214bee4[];
extern u8 data_0214bee8[];
extern u8 data_0214beec[];
extern u8 data_0214bef0[];
extern u8 data_0214bef4[];
extern u8 data_0214bef8[];
extern u8 data_0214befc[];
extern u8 data_0214bf00[];
extern u8 data_0214bf04[];
extern u8 data_0214bf08[];
extern u8 data_0214bf0c[];
extern u8 data_0214bf10[];
extern u8 data_0214bf14[];
extern u8 data_0214bf18[];
extern u8 data_0214bf1c[];
extern u8 data_0214bf20[];
extern u8 data_0214bf24[];
extern u8 data_0214bf28[];
extern u8 data_0214bf2c[];
extern u8 data_0214bf30[];
extern u8 data_0214bf34[];
extern u8 data_0214bf38[];
extern u8 data_0214bf3c[];
extern u8 data_0214bf40[];
extern u8 data_0214bf44[];
extern u8 data_0214bf48[];
extern u8 data_0214bf4c[];
extern u8 data_0214bf50[];
extern u8 data_0214bf54[];
extern u8 data_0214bf58[];
extern u8 data_0214bf5c[];

const u32 data_021386e8[4]  = {0x00000000, 0x00000001, 0x00000002, 0x00000003};
const u32 data_021386f8[84] = {
    (u32) &data_0214be10, (u32) &data_0214be14, (u32) &data_0214be18, (u32) &data_0214be1c, (u32) &data_0214be20,
    (u32) &data_0214be24, (u32) &data_0214be28, (u32) &data_0214be2c, (u32) &data_0214be30, (u32) &data_0214be34,
    (u32) &data_0214be38, (u32) &data_0214be3c, (u32) &data_0214be40, (u32) &data_0214be44, (u32) &data_0214be48,
    (u32) &data_0214be4c, (u32) &data_0214be50, (u32) &data_0214be54, (u32) &data_0214be58, (u32) &data_0214be5c,
    (u32) &data_0214be60, (u32) &data_0214be64, (u32) &data_0214be68, (u32) &data_0214be6c, (u32) &data_0214be70,
    (u32) &data_0214be74, (u32) &data_0214be78, (u32) &data_0214be7c, (u32) &data_0214be80, (u32) &data_0214be84,
    (u32) &data_0214be88, (u32) &data_0214be8c, (u32) &data_0214be90, (u32) &data_0214be94, (u32) &data_0214be98,
    (u32) &data_0214be9c, (u32) &data_0214bea0, (u32) &data_0214bea4, (u32) &data_0214bea8, (u32) &data_0214beac,
    (u32) &data_0214beb0, (u32) &data_0214beb4, (u32) &data_0214beb8, (u32) &data_0214bebc, (u32) &data_0214bec0,
    (u32) &data_0214bec4, (u32) &data_0214bec8, (u32) &data_0214becc, (u32) &data_0214bed0, (u32) &data_0214bed4,
    (u32) &data_0214bed8, (u32) &data_0214bedc, (u32) &data_0214bee0, (u32) &data_0214bee4, (u32) &data_0214bee8,
    (u32) &data_0214beec, (u32) &data_0214bef0, (u32) &data_0214bef4, (u32) &data_0214bef8, (u32) &data_0214befc,
    (u32) &data_0214bf00, (u32) &data_0214bf04, (u32) &data_0214bf08, (u32) &data_0214bf0c, (u32) &data_0214bf10,
    (u32) &data_0214bf14, (u32) &data_0214bf18, (u32) &data_0214bf1c, (u32) &data_0214bf20, (u32) &data_0214bf24,
    (u32) &data_0214bf28, (u32) &data_0214bf2c, (u32) &data_0214bf30, (u32) &data_0214bf34, (u32) &data_0214bf38,
    (u32) &data_0214bf3c, (u32) &data_0214bf40, (u32) &data_0214bf44, (u32) &data_0214bf48, (u32) &data_0214bf4c,
    (u32) &data_0214bf50, (u32) &data_0214bf54, (u32) &data_0214bf58, (u32) &data_0214bf5c};
