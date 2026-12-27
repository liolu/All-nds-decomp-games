/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0218bca0[];
extern u8 data_0218c5fc[];
extern u8 data_0218c928[];
extern u8 data_0218d3b0[];
extern u8 data_0218dd04[];
extern u8 data_02190270[];
extern u8 data_021907b4[];
extern u8 data_02190f90[];
extern u8 data_02192b84[];
extern u8 data_021941f8[];
extern u8 data_02195adc[];
extern u8 data_02196b00[];
extern u8 data_02197b24[];
extern u8 data_02199608[];
extern u8 data_0219b83c[];
extern u8 data_0219d030[];
extern u8 data_0219d98c[];
extern u8 data_0219f100[];
extern u8 data_021a13b4[];
extern u8 data_021a392c[];
extern u8 data_021a5b70[];
extern u8 data_021a7264[];
extern u8 data_021a7bc0[];
extern u8 data_021a8634[];
extern u8 data_021a8f98[];
extern u8 data_021aa78c[];
extern u8 data_021ac1f8[];
extern u8 data_021acad4[];
extern u8 data_021ad430[];
extern u8 data_021ad75c[];
extern u8 data_021ae1e4[];
extern u8 data_021aeb38[];
extern u8 data_021b10a4[];
extern u8 data_021b15e8[];
extern u8 data_021b1dc4[];
extern u8 data_021b39b8[];
extern u8 data_021b502c[];
extern u8 data_021b6910[];
extern u8 data_021b7934[];
extern u8 data_021b8958[];
extern u8 data_021ba33c[];
extern u8 data_021bc570[];
extern u8 data_021bdce4[];
extern u8 data_021be640[];
extern u8 data_021bfe34[];
extern u8 data_021c21e8[];
extern u8 data_021c48e0[];
extern u8 data_021c6b24[];
extern u8 data_021c8298[];
extern u8 data_021c8bf4[];
extern u8 data_021c9668[];
extern u8 data_021c9fcc[];
extern u8 data_021cb840[];
extern u8 data_021cd2ac[];

const u32 data_0214befc[12]  = {0x41F530F8, 0x30F870E3, 0x70E541F4, 0x41F330F8, 0x30F870E7, 0x70E941F5,
                                0x41F430F8, 0x30F770EB, 0x70ED41F3, 0x00000018, 0x00000008, 0x00000008};
const u32 data_0214bf2c[300] = {
    (u32) &data_021a7264, 0x00010000, (u32) &data_021a8f98, 0x00010000, (u32) &data_021a5b70, 0x00010000,
    0x00000000,           0x00012178, 0x00002178,           0x00012934, (u32) &data_0218bca0, 0x00010000,
    (u32) &data_0218c5fc, 0x00010000, (u32) &data_0218c928, 0x00010000, (u32) &data_0218d3b0, 0x00010000,
    0x00004AAC,           0x000111B4, 0x00005C60,           0x00011394, 0x00006FF4,           0x00010A30,
    0x00007A24,           0x000113D8, 0x00008DFC,           0x00011A84, 0x0000A880,           0x0001363C,
    0x0000DEBC,           0x0001415C, 0x00012018,           0x0001255C, 0x00014574,           0x0001176C,
    0x00015CE0,           0x0001166C, 0x0001734C,           0x000107DC, 0x00017B28,           0x00010FF4,
    0x00018B1C,           0x0001016C, 0x00018C88,           0x000102E4, (u32) &data_0218dd04, 0x00010000,
    (u32) &data_02190270, 0x00010000, (u32) &data_021907b4, 0x00010000, (u32) &data_02190f90, 0x00010000,
    0x00018F6C,           0x0001050C, (u32) &data_02192b84, 0x00010000, (u32) &data_021941f8, 0x00010000,
    (u32) &data_02195adc, 0x00010000, (u32) &data_02196b00, 0x00010000, (u32) &data_02197b24, 0x00010000,
    (u32) &data_02199608, 0x00010000, (u32) &data_0219b83c, 0x00010000, (u32) &data_0219d030, 0x00010000,
    (u32) &data_0219d98c, 0x00010000, (u32) &data_021a392c, 0x00010000, 0x00019478,           0x00015504,
    0x0001E97C,           0x00012764, 0x000210E0,           0x00010128, (u32) &data_021a7bc0, 0x00010000,
    0x0002311C,           0x000580C8, (u32) &data_021a8634, 0x00010000, 0x0002B1E4,           0x000113E4,
    0x0002C5C8,           0x00011E10, 0x0002E3D8,           0x000123C8, 0x000307A0,           0x00011114,
    0x000318B4,           0x00010A30, 0x000322E4,           0x0001115C, 0x00033440,           0x00011E84,
    0x000352C4,           0x00015064, 0x0003A328,           0x0001355C, (u32) &data_021aa78c, 0x00010000,
    (u32) &data_021ac1f8, 0x00010000, 0x0003D884,           0x000244CC, 0x00041D50,           0x00023F00,
    0x00045C50,           0x000244AC, 0x0004A0FC,           0x00023F94, 0x0004E090,           0x000241C0,
    0x00021208,           0x00051F14, 0x00052250,           0x0002464C, 0x0005689C,           0x00030E8C,
    0x00057728,           0x000310B8, 0x000587E0,           0x00030A74, 0x00059254,           0x000308DC,
    0x00059B30,           0x00030B14, 0x0005A644,           0x00030C28, 0x0005B26C,           0x00030BF4,
    0x0005BE60,           0x00030844, 0x0005C6A4,           0x00030128, (u32) &data_0219f100, 0x00030000,
    (u32) &data_021a13b4, 0x00030000, 0x0005C7CC,           0x00041E88, 0x0005E654,           0x00041F08,
    (u32) &data_021c8298, 0x00010000, (u32) &data_021c9fcc, 0x00010000, (u32) &data_021c6b24, 0x00010000,
    0x00000000,           0x00012178, 0x00002178,           0x00012934, (u32) &data_021acad4, 0x00010000,
    (u32) &data_021ad430, 0x00010000, (u32) &data_021ad75c, 0x00010000, (u32) &data_021ae1e4, 0x00010000,
    0x00004AAC,           0x000111B4, 0x00005C60,           0x00011414, 0x00007074,           0x00010A30,
    0x00007AA4,           0x000113D8, 0x00008E7C,           0x00011A84, 0x0000A900,           0x0001363C,
    0x0000DF3C,           0x0001415C, 0x00012098,           0x0001255C, 0x000145F4,           0x0001176C,
    0x00015D60,           0x0001166C, 0x000173CC,           0x000107DC, 0x00017BA8,           0x00010FF4,
    0x00018B9C,           0x0001016C, 0x00018D08,           0x000102E4, (u32) &data_021aeb38, 0x00010000,
    (u32) &data_021b10a4, 0x00010000, (u32) &data_021b15e8, 0x00010000, (u32) &data_021b1dc4, 0x00010000,
    0x00018FEC,           0x0001050C, (u32) &data_021b39b8, 0x00010000, (u32) &data_021b502c, 0x00010000,
    (u32) &data_021b6910, 0x00010000, (u32) &data_021b7934, 0x00010000, (u32) &data_021b8958, 0x00010000,
    (u32) &data_021ba33c, 0x00010000, (u32) &data_021bc570, 0x00010000, (u32) &data_021bdce4, 0x00010000,
    (u32) &data_021be640, 0x00010000, (u32) &data_021c48e0, 0x00010000, 0x000194F8,           0x00015504,
    0x0001E9FC,           0x00012764, 0x00021160,           0x00010128, (u32) &data_021c8bf4, 0x00010000,
    0x0002321C,           0x00058138, (u32) &data_021c9668, 0x00010000, 0x0002B354,           0x000113E4,
    0x0002C738,           0x00011E10, 0x0002E548,           0x00012448, 0x00030990,           0x00011114,
    0x00031AA4,           0x00010A30, 0x000324D4,           0x0001115C, 0x00033630,           0x00011E84,
    0x000354B4,           0x00015064, 0x0003A518,           0x0001355C, (u32) &data_021cb840, 0x00010000,
    (u32) &data_021cd2ac, 0x00010000, 0x0003DA74,           0x00024560, 0x00041FD4,           0x000241B4,
    0x00046188,           0x0002462C, 0x0004A7B4,           0x00023EEC, 0x0004E6A0,           0x00024768,
    0x00021288,           0x00051F94, 0x00052E08,           0x0002493C, 0x00057744,           0x00030E8C,
    0x000585D0,           0x000310B8, 0x00059688,           0x00030A74, 0x0005A0FC,           0x000308DC,
    0x0005A9D8,           0x00030B14, 0x0005B4EC,           0x00030C28, 0x0005C114,           0x00030CF4,
    0x0005CE08,           0x00030844, 0x0005D64C,           0x00030128, (u32) &data_021bfe34, 0x00030000,
    (u32) &data_021c21e8, 0x00030000, 0x0005D774,           0x00041E88, 0x0005F5FC,           0x00041F08};
