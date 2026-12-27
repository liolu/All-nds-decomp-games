/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021ab164[];
extern u8 data_021abac0[];
extern u8 data_021abdec[];
extern u8 data_021ac874[];
extern u8 data_021ad1c8[];
extern u8 data_021af734[];
extern u8 data_021afc78[];
extern u8 data_021b0454[];
extern u8 data_021b2048[];
extern u8 data_021b36bc[];
extern u8 data_021b4fa0[];
extern u8 data_021b5fc4[];
extern u8 data_021b6fe8[];
extern u8 data_021b8acc[];
extern u8 data_021bad00[];
extern u8 data_021bc4f4[];
extern u8 data_021bce50[];
extern u8 data_021be5c4[];
extern u8 data_021c0878[];
extern u8 data_021c2df0[];
extern u8 data_021c5034[];
extern u8 data_021c6728[];
extern u8 data_021c7084[];
extern u8 data_021c7af8[];
extern u8 data_021c845c[];
extern u8 data_021c9c50[];
extern u8 data_021cb6bc[];
extern u8 data_021cbf98[];
extern u8 data_021cc8f4[];
extern u8 data_021ccc20[];
extern u8 data_021cd6a8[];
extern u8 data_021cdffc[];
extern u8 data_021d0568[];
extern u8 data_021d0aac[];
extern u8 data_021d1288[];
extern u8 data_021d2e7c[];
extern u8 data_021d44f0[];
extern u8 data_021d5dd4[];
extern u8 data_021d6df8[];
extern u8 data_021d7e1c[];
extern u8 data_021d9800[];
extern u8 data_021dba34[];
extern u8 data_021dd1a8[];
extern u8 data_021ddb04[];
extern u8 data_021df2f8[];
extern u8 data_021e16ac[];
extern u8 data_021e3da4[];
extern u8 data_021e5fe8[];
extern u8 data_021e775c[];
extern u8 data_021e80b8[];
extern u8 data_021e8b2c[];
extern u8 data_021e9490[];
extern u8 data_021ead04[];
extern u8 data_021ec770[];

const u32 data_0216c7ec[9]   = {0x41F530F8, 0x30F870C3, 0x70C541F4, 0x41F330F8, 0x30F870C7,
                                0x70C941F5, 0x41F430F8, 0x30F770CB, 0x70CD41F3};
const u32 data_0216c810[300] = {
    (u32) &data_021c6728, 0x00010000, (u32) &data_021c845c, 0x00010000, (u32) &data_021c5034, 0x00010000,
    0x00000000,           0x00012178, 0x00002178,           0x00012934, (u32) &data_021ab164, 0x00010000,
    (u32) &data_021abac0, 0x00010000, (u32) &data_021abdec, 0x00010000, (u32) &data_021ac874, 0x00010000,
    0x00004AAC,           0x000111B4, 0x00005C60,           0x00011394, 0x00006FF4,           0x00010A30,
    0x00007A24,           0x000113D8, 0x00008DFC,           0x00011A84, 0x0000A880,           0x0001363C,
    0x0000DEBC,           0x0001415C, 0x00012018,           0x0001255C, 0x00014574,           0x0001176C,
    0x00015CE0,           0x0001166C, 0x0001734C,           0x000107DC, 0x00017B28,           0x00010FF4,
    0x00018B1C,           0x0001016C, 0x00018C88,           0x000102E4, (u32) &data_021ad1c8, 0x00010000,
    (u32) &data_021af734, 0x00010000, (u32) &data_021afc78, 0x00010000, (u32) &data_021b0454, 0x00010000,
    0x00018F6C,           0x0001050C, (u32) &data_021b2048, 0x00010000, (u32) &data_021b36bc, 0x00010000,
    (u32) &data_021b4fa0, 0x00010000, (u32) &data_021b5fc4, 0x00010000, (u32) &data_021b6fe8, 0x00010000,
    (u32) &data_021b8acc, 0x00010000, (u32) &data_021bad00, 0x00010000, (u32) &data_021bc4f4, 0x00010000,
    (u32) &data_021bce50, 0x00010000, (u32) &data_021c2df0, 0x00010000, 0x00019478,           0x00015504,
    0x0001E97C,           0x00012764, 0x000210E0,           0x00010128, (u32) &data_021c7084, 0x00010000,
    0x0002311C,           0x000580C8, (u32) &data_021c7af8, 0x00010000, 0x0002B1E4,           0x000113E4,
    0x0002C5C8,           0x00011E10, 0x0002E3D8,           0x000123C8, 0x000307A0,           0x00011114,
    0x000318B4,           0x00010A30, 0x000322E4,           0x0001115C, 0x00033440,           0x00011E84,
    0x000352C4,           0x00015064, 0x0003A328,           0x0001355C, (u32) &data_021c9c50, 0x00010000,
    (u32) &data_021cb6bc, 0x00010000, 0x0003D884,           0x000244CC, 0x00041D50,           0x00023F00,
    0x00045C50,           0x000244AC, 0x0004A0FC,           0x00023F94, 0x0004E090,           0x000241C0,
    0x00021208,           0x00051F14, 0x00052250,           0x0002464C, 0x0005689C,           0x00030E8C,
    0x00057728,           0x000310B8, 0x000587E0,           0x00030A74, 0x00059254,           0x000308DC,
    0x00059B30,           0x00030B14, 0x0005A644,           0x00030C28, 0x0005B26C,           0x00030BF4,
    0x0005BE60,           0x00030844, 0x0005C6A4,           0x00030128, (u32) &data_021be5c4, 0x00030000,
    (u32) &data_021c0878, 0x00030000, 0x0005C7CC,           0x00041E88, 0x0005E654,           0x00041F08,
    (u32) &data_021e775c, 0x00010000, (u32) &data_021e9490, 0x00010000, (u32) &data_021e5fe8, 0x00010000,
    0x00000000,           0x00012178, 0x00002178,           0x00012934, (u32) &data_021cbf98, 0x00010000,
    (u32) &data_021cc8f4, 0x00010000, (u32) &data_021ccc20, 0x00010000, (u32) &data_021cd6a8, 0x00010000,
    0x00004AAC,           0x000111B4, 0x00005C60,           0x00011414, 0x00007074,           0x00010A30,
    0x00007AA4,           0x000113D8, 0x00008E7C,           0x00011A84, 0x0000A900,           0x0001363C,
    0x0000DF3C,           0x0001415C, 0x00012098,           0x0001255C, 0x000145F4,           0x0001176C,
    0x00015D60,           0x0001166C, 0x000173CC,           0x000107DC, 0x00017BA8,           0x00010FF4,
    0x00018B9C,           0x0001016C, 0x00018D08,           0x000102E4, (u32) &data_021cdffc, 0x00010000,
    (u32) &data_021d0568, 0x00010000, (u32) &data_021d0aac, 0x00010000, (u32) &data_021d1288, 0x00010000,
    0x00018FEC,           0x0001050C, (u32) &data_021d2e7c, 0x00010000, (u32) &data_021d44f0, 0x00010000,
    (u32) &data_021d5dd4, 0x00010000, (u32) &data_021d6df8, 0x00010000, (u32) &data_021d7e1c, 0x00010000,
    (u32) &data_021d9800, 0x00010000, (u32) &data_021dba34, 0x00010000, (u32) &data_021dd1a8, 0x00010000,
    (u32) &data_021ddb04, 0x00010000, (u32) &data_021e3da4, 0x00010000, 0x000194F8,           0x00015504,
    0x0001E9FC,           0x00012764, 0x00021160,           0x00010128, (u32) &data_021e80b8, 0x00010000,
    0x0002321C,           0x00058138, (u32) &data_021e8b2c, 0x00010000, 0x0002B354,           0x000113E4,
    0x0002C738,           0x00011E10, 0x0002E548,           0x00012448, 0x00030990,           0x00011114,
    0x00031AA4,           0x00010A30, 0x000324D4,           0x0001115C, 0x00033630,           0x00011E84,
    0x000354B4,           0x00015064, 0x0003A518,           0x0001355C, (u32) &data_021ead04, 0x00010000,
    (u32) &data_021ec770, 0x00010000, 0x0003DA74,           0x00024560, 0x00041FD4,           0x000241B4,
    0x00046188,           0x0002462C, 0x0004A7B4,           0x00023EEC, 0x0004E6A0,           0x00024768,
    0x00021288,           0x00051F94, 0x00052E08,           0x0002493C, 0x00057744,           0x00030E8C,
    0x000585D0,           0x000310B8, 0x00059688,           0x00030A74, 0x0005A0FC,           0x000308DC,
    0x0005A9D8,           0x00030B14, 0x0005B4EC,           0x00030C28, 0x0005C114,           0x00030CF4,
    0x0005CE08,           0x00030844, 0x0005D64C,           0x00030128, (u32) &data_021df2f8, 0x00030000,
    (u32) &data_021e16ac, 0x00030000, 0x0005D774,           0x00041E88, 0x0005F5FC,           0x00041F08};
