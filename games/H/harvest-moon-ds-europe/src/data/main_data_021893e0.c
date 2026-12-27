/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020606ec[];
extern u8 func_0208452c[];
extern u8 func_02084534[];
extern u8 func_0209e904[];
extern u8 func_0209e968[];
extern u8 func_0209ea00[];
extern u8 func_0209ea50[];
extern u8 func_0209ea80[];
extern u8 func_0209eabc[];
extern u8 func_0209eaec[];
extern u8 func_0209eb44[];
extern u8 func_0209eb74[];
extern u8 func_0209ebcc[];
extern u8 func_0209ec04[];
extern u8 func_0209ec44[];
extern u8 func_0209ec7c[];
extern u8 func_0209ecc4[];
extern u8 func_0209ecf4[];
extern u8 func_0209ed34[];
extern u8 func_0209ed6c[];
extern u8 func_0209eda8[];
extern u8 func_0209f300[];
extern u8 func_0209f368[];
extern u8 func_0209f3d8[];
extern u8 func_0209f408[];
extern u8 func_0209f44c[];
extern u8 func_0209f598[];
extern u8 func_0209f814[];
extern u8 func_0209f83c[];
extern u8 func_0209f864[];
extern u8 func_0209f898[];
extern u8 func_0209f8d0[];
extern u8 func_0209f908[];
extern u8 func_0209f948[];
extern u8 func_0209f980[];
extern u8 func_0209f9c0[];
extern u8 func_0209f9f8[];
extern u8 func_0209fa38[];
extern u8 func_0209fa70[];
extern u8 func_0209fab0[];
extern u8 func_0209fae8[];
extern u8 func_0209fb28[];
extern u8 func_0209fb58[];
extern u8 func_0209fbac[];
extern u8 func_0209fbdc[];
extern u8 func_0209fc30[];
extern u8 func_0209fc60[];
extern u8 func_0209fcb0[];
extern u8 func_0209fce0[];
extern u8 func_0209fd24[];
extern u8 func_0209fd54[];
extern u8 func_0209fd94[];
extern u8 func_0209fe30[];
extern u8 func_0209fe60[];
extern u8 func_0209fea0[];
extern u8 func_0209fed0[];
extern u8 func_020a0114[];
extern u8 func_020a0128[];
extern u8 func_020a012c[];
extern u8 func_020a0140[];
extern u8 func_020a0144[];
extern u8 func_020a0158[];
extern u8 func_020a015c[];
extern u8 func_020a0170[];
extern u8 func_020a0278[];
extern u8 func_020a0280[];
extern u8 func_020a0288[];
extern u8 func_020a0290[];
extern u8 func_020a0298[];
extern u8 func_020a02a0[];
extern u8 func_020a02a8[];
extern u8 func_020a02ac[];
extern u8 func_020a02b4[];
extern u8 func_020a02bc[];
extern u8 func_020a02c0[];
extern u8 func_020a02c4[];
extern u8 func_020a02cc[];
extern u8 func_020a02d0[];
extern u8 func_020a02f0[];
extern u8 func_020a02f8[];
extern u8 func_020a02fc[];
extern u8 func_020a0304[];
extern u8 func_020a030c[];
extern u8 func_020a0310[];
extern u8 func_020a0318[];
extern u8 func_020a031c[];
extern u8 func_020a0324[];
extern u8 func_020a0328[];
extern u8 func_020a0330[];
extern u8 func_020a0334[];
extern u8 func_020a033c[];
extern u8 func_020a0340[];

u32 data_021893e0[69]  = {(u32) &func_020a0128, (u32) &func_020a0114, (u32) &func_020a02f0,
                          (u32) &func_0209e968, (u32) &func_0209ea50, (u32) &func_0209ebcc,
                          (u32) &func_0209ec04, (u32) &func_0209ec44, (u32) &func_0209ec7c,
                          (u32) &func_0209eb44, (u32) &func_0209eb74, (u32) &func_020a0278,
                          (u32) &func_020a0280, (u32) &func_0209ed34, (u32) &func_0209ed6c,
                          (u32) &func_020a0288, (u32) &func_0209f8d0, (u32) &func_0209f864,
                          (u32) &func_020a0304, (u32) &func_0209f300, (u32) &func_0209f368,
                          (u32) &func_0209f598, (u32) &func_0209f3d8, (u32) &func_020a0290,
                          (u32) &func_020a0298, (u32) &func_020a02a0, (u32) &func_020a02a8,
                          (u32) &func_0209f408, (u32) &func_0209ea80, (u32) &func_0209f898,
                          (u32) &func_0209f908, (u32) &func_020a030c, (u32) &func_0209f814,
                          (u32) &func_0209f83c, (u32) &func_0209f948, (u32) &func_0209f980,
                          (u32) &func_020a0310, (u32) &func_020a0318, (u32) &func_0209fa38,
                          (u32) &func_0209fa70, (u32) &func_0209fab0, (u32) &func_0209fae8,
                          (u32) &func_0209eabc, (u32) &func_0209eaec, (u32) &func_0209ea00,
                          (u32) &func_0209fb28, (u32) &func_0209fb58, (u32) &func_0209fbac,
                          (u32) &func_0209fbdc, (u32) &func_0209fc30, (u32) &func_0209fc60,
                          (u32) &func_0209fcb0, (u32) &func_0209fce0, (u32) &func_0209eda8,
                          (u32) &func_020a02ac, (u32) &func_020a02b4, (u32) &func_020a02bc,
                          (u32) &func_020a02c0, (u32) &func_020a02c4, (u32) &func_020a02cc,
                          (u32) &func_0209fd24, (u32) &func_0209fd54, (u32) &func_0209fd94,
                          (u32) &func_0209fe30, (u32) &func_0209fe60, (u32) &func_0209fea0,
                          (u32) &func_0209fed0, 0x00000000,           0x00000000};
u32 data_021894f4[207] = {(u32) &func_020a0140, (u32) &func_020a012c, (u32) &func_020a02f0,
                          (u32) &func_0209e904, (u32) &func_0209ea50, (u32) &func_0209ebcc,
                          (u32) &func_0209ec04, (u32) &func_0209ec44, (u32) &func_0209ec7c,
                          (u32) &func_0209eb44, (u32) &func_0209eb74, (u32) &func_020a0278,
                          (u32) &func_020a0280, (u32) &func_020606ec, (u32) &func_0208452c,
                          (u32) &func_020a0288, (u32) &func_0209f8d0, (u32) &func_0209f864,
                          (u32) &func_0209ecc4, (u32) &func_0209f300, (u32) &func_0209f368,
                          (u32) &func_0209f44c, (u32) &func_0209f3d8, (u32) &func_020a0290,
                          (u32) &func_020a0298, (u32) &func_020a02a0, (u32) &func_020a02a8,
                          (u32) &func_0209f408, (u32) &func_0209ea80, (u32) &func_0209f898,
                          (u32) &func_0209f908, (u32) &func_0209ecf4, (u32) &func_0209f814,
                          (u32) &func_0209f83c, (u32) &func_0209f948, (u32) &func_0209f980,
                          (u32) &func_0209f9c0, (u32) &func_0209f9f8, (u32) &func_0209fa38,
                          (u32) &func_0209fa70, (u32) &func_0209fab0, (u32) &func_0209fae8,
                          (u32) &func_0209eabc, (u32) &func_0209eaec, (u32) &func_0209ea00,
                          (u32) &func_0209fb28, (u32) &func_0209fb58, (u32) &func_0209fbac,
                          (u32) &func_0209fbdc, (u32) &func_0209fc30, (u32) &func_0209fc60,
                          (u32) &func_0209fcb0, (u32) &func_0209fce0, (u32) &func_020a0340,
                          (u32) &func_020a02ac, (u32) &func_020a02b4, (u32) &func_020a02bc,
                          (u32) &func_020a02c0, (u32) &func_020a02c4, (u32) &func_020a02cc,
                          (u32) &func_0209fd24, (u32) &func_0209fd54, (u32) &func_0209fd94,
                          (u32) &func_0209fe30, (u32) &func_0209fe60, (u32) &func_0209fea0,
                          (u32) &func_0209fed0, 0x00000000,           0x00000000,
                          (u32) &func_020a0158, (u32) &func_020a0144, (u32) &func_020a02f0,
                          0x00000000,           (u32) &func_0209ea50, (u32) &func_0209ebcc,
                          (u32) &func_0209ec04, (u32) &func_0209ec44, (u32) &func_0209ec7c,
                          (u32) &func_0209eb44, (u32) &func_0209eb74, (u32) &func_020a0278,
                          (u32) &func_020a0280, (u32) &func_020606ec, (u32) &func_0208452c,
                          (u32) &func_020a0288, (u32) &func_0209f8d0, (u32) &func_0209f864,
                          (u32) &func_020a0304, (u32) &func_0209f300, (u32) &func_0209f368,
                          (u32) &func_020a02d0, (u32) &func_0209f3d8, (u32) &func_020a0290,
                          (u32) &func_020a0298, (u32) &func_020a02a0, (u32) &func_020a02a8,
                          (u32) &func_0209f408, (u32) &func_0209ea80, (u32) &func_0209f898,
                          (u32) &func_0209f908, (u32) &func_020a030c, (u32) &func_0209f814,
                          (u32) &func_0209f83c, (u32) &func_0209f948, (u32) &func_0209f980,
                          (u32) &func_020a0310, (u32) &func_020a0318, (u32) &func_0209fa38,
                          (u32) &func_0209fa70, (u32) &func_0209fab0, (u32) &func_0209fae8,
                          (u32) &func_0209eabc, (u32) &func_0209eaec, (u32) &func_0209ea00,
                          (u32) &func_0209fb28, (u32) &func_0209fb58, (u32) &func_0209fbac,
                          (u32) &func_0209fbdc, (u32) &func_0209fc30, (u32) &func_0209fc60,
                          (u32) &func_0209fcb0, (u32) &func_0209fce0, (u32) &func_020a0340,
                          (u32) &func_020a02ac, (u32) &func_020a02b4, (u32) &func_020a02bc,
                          (u32) &func_020a02c0, (u32) &func_020a02c4, (u32) &func_020a02cc,
                          (u32) &func_0209fd24, (u32) &func_0209fd54, (u32) &func_0209fd94,
                          (u32) &func_0209fe30, (u32) &func_0209fe60, (u32) &func_0209fea0,
                          (u32) &func_0209fed0, 0x00000000,           0x00000000,
                          (u32) &func_020a0170, (u32) &func_020a015c, (u32) &func_020a02f0,
                          0x00000000,           (u32) &func_0209ea50, (u32) &func_02084534,
                          (u32) &func_020a02f8, (u32) &func_0209ec44, (u32) &func_0209ec7c,
                          (u32) &func_0209eb44, (u32) &func_0209eb74, (u32) &func_020a02fc,
                          (u32) &func_020a0280, (u32) &func_020606ec, (u32) &func_0208452c,
                          (u32) &func_020a0288, (u32) &func_0209f8d0, (u32) &func_0209f864,
                          (u32) &func_020a0304, (u32) &func_0209f300, (u32) &func_0209f368,
                          (u32) &func_020a02d0, (u32) &func_0209f3d8, (u32) &func_020a0290,
                          (u32) &func_020a0298, (u32) &func_020a02a0, (u32) &func_020a02a8,
                          (u32) &func_0209f408, (u32) &func_0209ea80, (u32) &func_0209f898,
                          (u32) &func_0209f908, (u32) &func_020a030c, (u32) &func_0209f814,
                          (u32) &func_0209f83c, (u32) &func_0209f948, (u32) &func_0209f980,
                          (u32) &func_020a0310, (u32) &func_020a0318, (u32) &func_020a031c,
                          (u32) &func_020a0324, (u32) &func_020a0328, (u32) &func_020a0330,
                          (u32) &func_0209eabc, (u32) &func_0209eaec, (u32) &func_0209ea00,
                          (u32) &func_0209fb28, (u32) &func_0209fb58, (u32) &func_0209fbac,
                          (u32) &func_0209fbdc, (u32) &func_020a0334, (u32) &func_020a033c,
                          (u32) &func_0209fcb0, (u32) &func_0209fce0, (u32) &func_020a0340,
                          (u32) &func_020a02ac, (u32) &func_020a02b4, (u32) &func_020a02bc,
                          (u32) &func_020a02c0, (u32) &func_020a02c4, (u32) &func_020a02cc,
                          (u32) &func_0209fd24, (u32) &func_0209fd54, (u32) &func_0209fd94,
                          (u32) &func_0209fe30, (u32) &func_0209fe60, (u32) &func_0209fea0,
                          (u32) &func_0209fed0, 0x00000000,           0x00000000};
