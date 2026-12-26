/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 OSi_FreeStackAlloc[];
extern u8 __dec2num[];
extern u8 __end__catch[];
extern u8 __ieee754_pow[];
extern u8 __rounddec[];
extern u8 __str2dec[];
extern u8 __strtoul[];
extern u8 __strtoull[];
extern u8 __ull2dec[];
extern u8 __unexpected[];
extern u8 data_02032304[];
extern u8 data_0203230c[];
extern u8 data_02032314[];
extern u8 data_0203231c[];
extern u8 data_02032324[];
extern u8 data_0203232c[];
extern u8 data_0203233c[];
extern u8 data_02032344[];
extern u8 data_02032358[];
extern u8 data_02032360[];
extern u8 data_02032368[];
extern u8 frexp[];
extern u8 func_02028a44[];
extern u8 func_02028b24[];
extern u8 func_02029368[];
extern u8 func_02029400[];
extern u8 func_020294c8[];
extern u8 func_02029b00[];
extern u8 func_02029d50[];
extern u8 func_0202a034[];
extern u8 func_0202a4f0[];
extern u8 func_0202ab3c[];
extern u8 func_0202b42c[];
extern u8 func_0202b46c[];
extern u8 func_0202b494[];
extern u8 func_0202c744[];
extern u8 func_0202cde0[];
extern u8 func_0202d000[];
extern u8 func_0202d7e8[];
extern u8 func_0202d968[];
extern u8 func_0202e14c[];
extern u8 func_0202e178[];
extern u8 func_02030424[];
extern u8 func_02030474[];
extern u8 func_0203062c[];
extern u8 func_02030750[];
extern u8 func_02030ad8[];
extern u8 func_02031388[];
extern u8 func_020314dc[];
extern u8 func_0203160c[];
extern u8 func_0203166c[];
extern u8 func_020318a4[];
extern u8 func_020319b8[];
extern u8 func_020319d8[];
extern u8 func_02031a1c[];
extern u8 func_02031a80[];
extern u8 ldexp[];
extern u8 pow[];
extern u8 wmemcpy[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_02032590[144] = {(u32) &func_02028a44, 0x000000E1,
                                            0x00500F00,           (u32) &func_02028b24,
                                            0x00000011,           0x00000000,
                                            (u32) &__strtoul,     0x000003E9,
                                            0x0060FF00,           (u32) &__strtoull,
                                            0x0000044D,           0x0080FF00,
                                            (u32) &func_02029368, 0x00000099,
                                            0x00600300,           (u32) &func_02029400,
                                            0x000000C9,           0x00600300,
                                            (u32) &func_020294c8, 0x00000015,
                                            0x00000000,           (u32) &wmemcpy,
                                            0x00000011,           0x00000000,
                                            (u32) &func_02029b00, 0x00000251,
                                            0x0090FF20,           (u32) &func_02029d50,
                                            0x000002E5,           0x00A0FF20,
                                            (u32) &func_0202a034, 0x00000399,
                                            0x00F07F20,           (u32) &func_0202a4f0,
                                            0x0000064C,           (u32) &data_02032304,
                                            (u32) &func_0202ab3c, 0x000008F0,
                                            (u32) &data_0203230c, (u32) &func_0202b42c,
                                            0x00000041,           0x00200300,
                                            (u32) &func_0202b46c, 0x00000029,
                                            0x00300020,           (u32) &func_0202b494,
                                            0x00000071,           0x00300300,
                                            (u32) &__ieee754_pow, 0x00001188,
                                            (u32) &data_02032314, (u32) &func_0202c744,
                                            0x000001C1,           0x00603F20,
                                            (u32) &frexp,         0x000000BD,
                                            0x00300120,           (u32) &ldexp,
                                            0x0000024D,           0x00300120,
                                            (u32) &pow,           0x0000000D,
                                            0x00000000,           (u32) &__rounddec,
                                            0x00000041,           0x00200300,
                                            (u32) &__ull2dec,     0x000000CD,
                                            0x0050FF00,           (u32) &func_0202cde0,
                                            0x00000185,           0x00D0FF00,
                                            (u32) &__str2dec,     0x0000009D,
                                            0x00100000,           (u32) &func_0202d000,
                                            0x00000385,           0x00B00300,
                                            (u32) &func_0202d7e8, 0x00000181,
                                            0x00E01F00,           (u32) &func_0202d968,
                                            0x000000A9,           0x00200300,
                                            (u32) &__dec2num,     0x00000624,
                                            (u32) &data_0203231c, (u32) &func_0202e14c,
                                            0x0000002D,           0x00200100,
                                            (u32) &func_0202e178, 0x00000019,
                                            0x00000000,           (u32) &OSi_FreeStackAlloc,
                                            0x00000019,           0x00000000,
                                            (u32) &func_02030424, 0x00000051,
                                            0x00300F00,           (u32) &func_02030474,
                                            0x00000035,           0x00200700,
                                            (u32) &func_0203062c, 0x00000109,
                                            0x00503F00,           (u32) &func_02030750,
                                            0x00000388,           (u32) &data_02032324,
                                            (u32) &func_02030ad8, 0x000008B0,
                                            (u32) &data_0203232c, (u32) &func_02031388,
                                            0x00000154,           (u32) &data_0203233c,
                                            (u32) &func_020314dc, 0x00000085,
                                            0x00401F00,           (u32) &__unexpected,
                                            0x000000A8,           (u32) &data_02032344,
                                            (u32) &func_0203160c, 0x00000060,
                                            (u32) &data_02032358, (u32) &func_0203166c,
                                            0x000001DC,           (u32) &data_02032360,
                                            (u32) &func_020318a4, 0x000000ED,
                                            0x00700300,           (u32) &__end__catch,
                                            0x00000029,           0x00100000,
                                            (u32) &func_020319b8, 0x00000015,
                                            0x00100100,           (u32) &func_020319d8,
                                            0x00000041,           0x00100000,
                                            (u32) &func_02031a1c, 0x00000064,
                                            (u32) &data_02032368, (u32) &func_02031a80,
                                            0x00000015,           0x00100000};
