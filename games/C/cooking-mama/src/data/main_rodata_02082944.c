/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020b7ac8[];
extern u8 data_020b7ad0[];
extern u8 data_020b7ad8[];
extern u8 data_020b7ae0[];
extern u8 data_020b7ae8[];
extern u8 data_020b7af0[];
extern u8 data_020b7af8[];
extern u8 data_020b7b00[];
extern u8 data_020b7b08[];
extern u8 data_020b7b10[];
extern u8 data_020b7b84[];
extern u8 data_020b7b90[];
extern u8 data_020b7b9c[];
extern u8 data_020b7ba8[];
extern u8 data_020b7bb4[];
extern u8 data_020b7bc0[];
extern u8 data_020b7c10[];
extern u8 data_020b7c20[];
extern u8 data_020b7c40[];
extern u8 data_020b7c50[];
extern u8 data_020b7c60[];
extern u8 data_020b7c74[];
extern u8 data_020b7c88[];
extern u8 data_020b7c9c[];
extern u8 data_020b7cb0[];
extern u8 data_020b7cc4[];
extern u8 data_020b7ce4[];
extern u8 data_020b7d04[];
extern u8 data_020b7d24[];
extern u8 data_020b7d44[];
extern u8 data_020b7d64[];
extern u8 data_020b7d84[];
extern u8 data_020b7da4[];
extern u8 data_020b7dc4[];
extern u8 data_020b7de4[];
extern u8 data_020b7e04[];
extern u8 data_020b7e24[];
extern u8 data_020b7e44[];
extern u8 data_020b7e64[];
extern u8 data_020b7e84[];
extern u8 data_020b7ea4[];
extern u8 data_020b7ec4[];
extern u8 data_020b7ee4[];
extern u8 data_020b7f04[];
extern u8 data_020b7f24[];
extern u8 data_020b7f44[];
extern u8 data_020b7f64[];
extern u8 data_020b7f84[];
extern u8 data_020b7fa4[];

const u32 data_02082944[5]  = {(u32) &data_020b7c60, (u32) &data_020b7c74, (u32) &data_020b7c88, (u32) &data_020b7c9c,
                               (u32) &data_020b7cb0};
const u32 data_02082958[14] = {
    0x00000003, (u32) &data_020b7dc4, (u32) &data_020b7d44, (u32) &data_020b7d64, 0x00000000, 0x00000000, 0x00000001,
    0x00000002, (u32) &data_020b7d84, 0x00000000,           (u32) &data_020b7da4, 0x00000000, 0x00000001, 0x00000005};
const u32 data_02082990[25] = {
    (u32) &data_020b7c10, (u32) &data_020b7b90, (u32) &data_020b7af0, (u32) &data_020b7ae0, 0x00000000,
    (u32) &data_020b7c20, (u32) &data_020b7b9c, (u32) &data_020b7b00, (u32) &data_020b7af8, 0x00000000,
    (u32) &data_020b7c40, (u32) &data_020b7ba8, (u32) &data_020b7ad0, (u32) &data_020b7ae8, 0x00000000,
    (u32) &data_020b7c50, (u32) &data_020b7bb4, (u32) &data_020b7ad8, (u32) &data_020b7b10, 0x00000000,
    (u32) &data_020b7bc0, (u32) &data_020b7b84, (u32) &data_020b7b08, (u32) &data_020b7ac8, 0x00000000};
const u32 data_020829f4[60] = {
    0x00000000,           0x00000000,           (u32) &data_020b7cc4, (u32) &data_020b7ce4, (u32) &data_020b7d04,
    (u32) &data_020b7d24, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020b7f04, (u32) &data_020b7f24, 0x00000000,
    (u32) &data_020b7f44, 0x00000000,           0x00000000,           0x00000200,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020b7f64, (u32) &data_020b7f84, (u32) &data_020b7fa4,
    (u32) &data_020b7e64, 0x00000000,           0x00000000,           0x00000200,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020b7e84, (u32) &data_020b7ea4, (u32) &data_020b7ec4,
    (u32) &data_020b7ee4, 0x00000000,           0x00000000,           0x00000200,           0x00000000,
    0x00000001,           (u32) &data_020b7de4, 0x00000000,           (u32) &data_020b7e04, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000200,           0x00000000,
    0x00000002,           (u32) &data_020b7e24, 0x00000000,           (u32) &data_020b7e44, 0x00000000,
    0x00000000,           0x00000000,           0x00005200,           0x00000400,           0x00000000};
