/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ec590[];
extern u8 data_020ec7b0[];
extern u8 data_020ec4b0[];
extern u8 data_020ec3fc[];
extern u8 data_020ec3e4[];
extern u8 data_020ec500[];
extern u8 data_020ec470[];
extern u8 data_020ec4e0[];
extern u8 data_020ec5e0[];
extern u8 data_020ec4d0[];
extern u8 data_020ec744[];
extern u8 data_020ec618[];
extern u8 data_020ec640[];
extern u8 data_020ec668[];
extern u8 data_020ec758[];
extern u8 data_020ec654[];
extern u8 data_020ec3d8[];
extern u8 data_020ec71c[];
extern u8 data_020ec420[];
extern u8 data_020ec604[];
extern u8 data_020ec530[];
extern u8 data_020ec690[];
extern u8 data_020ec76c[];
extern u8 data_020ec490[];
extern u8 data_020ec510[];
extern u8 data_020ec438[];
extern u8 data_020ec828[];
extern u8 data_020ec5b0[];
extern u8 data_020ec4a0[];
extern u8 data_020ec4f0[];
extern u8 data_020ec480[];
extern u8 data_020ec540[];
extern u8 data_020ec408[];
extern u8 data_020ec798[];
extern u8 data_020ec4c0[];
extern u8 data_020ec780[];
extern u8 data_020ec414[];
extern u8 data_020ec550[];
extern u8 data_020ec580[];
extern u8 data_020ec5a0[];
extern u8 data_020ec67c[];
extern u8 data_020ec810[];
extern u8 data_020ec5c0[];
extern u8 data_020ec460[];
extern u8 data_020ec42c[];
extern u8 data_020ec450[];
extern u8 data_020ec5d0[];
extern u8 data_020ec3f0[];
extern u8 data_020ec7e0[];
extern u8 data_020ec570[];
extern u8 data_020ec6cc[];
extern u8 data_020ec708[];
extern u8 data_020ec6f4[];
extern u8 data_020ec62c[];
extern u8 data_020ec444[];
extern u8 data_020ec6e0[];
extern u8 data_020ec7f8[];
extern u8 data_020ec6b8[];
extern u8 data_020ec7c8[];
extern u8 data_020ec520[];
extern u8 data_020ec5f0[];
extern u8 data_020ec730[];
extern u8 data_020ec6a4[];
extern u8 func_02024cb0[];
extern u8 func_02024cc8[];
extern u8 func_02024ce8[];
extern u8 func_02024d44[];
extern u8 func_02024d4c[];
extern u8 func_02024e24[];
extern u8 func_02024e28[];
extern u8 func_02024e30[];
extern u8 func_02024e34[];

u32 data_020ec1bc[9]   = {(u32) &func_02024cb0, (u32) &func_02024cc8, (u32) &func_02024ce8,
                          (u32) &func_02024d44, (u32) &func_02024d4c, (u32) &func_02024e24,
                          (u32) &func_02024e28, (u32) &func_02024e30, (u32) &func_02024e34};
u32 data_020ec1e0[126] = {
    (u32) &data_020ec4b0, 0x00000019, (u32) &data_020ec6e0, 0x0000001A, (u32) &data_020ec460, 0x0000001B,
    (u32) &data_020ec590, 0x0000001C, (u32) &data_020ec5e0, 0x0000001D, (u32) &data_020ec71c, 0x0000001E,
    (u32) &data_020ec7b0, 0x0000001F, (u32) &data_020ec3d8, 0x00000020, (u32) &data_020ec4d0, 0x00000021,
    (u32) &data_020ec470, 0x00000025, (u32) &data_020ec438, 0x00000022, (u32) &data_020ec42c, 0x00000026,
    (u32) &data_020ec5f0, 0x00000027, (u32) &data_020ec730, 0x00000028, (u32) &data_020ec450, 0x00000029,
    (u32) &data_020ec5d0, 0x0000002A, (u32) &data_020ec6f4, 0x0000002B, (u32) &data_020ec420, 0x0000002C,
    (u32) &data_020ec5b0, 0x0000002D, (u32) &data_020ec480, 0x0000002E, (u32) &data_020ec3e4, 0x00000018,
    (u32) &data_020ec540, 0x00000023, (u32) &data_020ec414, 0x0000002F, (u32) &data_020ec444, 0x00000024,
    (u32) &data_020ec530, 0x00000030, (u32) &data_020ec4a0, 0x00000032, (u32) &data_020ec408, 0x00000033,
    (u32) &data_020ec580, 0x00000034, (u32) &data_020ec744, 0x00000035, (u32) &data_020ec758, 0x00000036,
    (u32) &data_020ec5a0, 0x00000037, (u32) &data_020ec690, 0x0000003A, (u32) &data_020ec6a4, 0x0000003B,
    (u32) &data_020ec810, 0x0000003C, (u32) &data_020ec6b8, 0x00000039, (u32) &data_020ec3f0, 0x0000003D,
    (u32) &data_020ec3fc, 0x0000003E, (u32) &data_020ec4f0, 0x00000038, (u32) &data_020ec4c0, 0x0000003F,
    (u32) &data_020ec510, 0x00000040, (u32) &data_020ec828, 0x00000042, (u32) &data_020ec4e0, 0x0000004B,
    (u32) &data_020ec780, 0x0000004A, (u32) &data_020ec604, 0x00000043, (u32) &data_020ec618, 0x00000044,
    (u32) &data_020ec640, 0x00000045, (u32) &data_020ec654, 0x00000046, (u32) &data_020ec668, 0x00000047,
    (u32) &data_020ec7f8, 0x00000048, (u32) &data_020ec500, 0x00000049, (u32) &data_020ec798, 0x0000004C,
    (u32) &data_020ec76c, 0x0000004D, (u32) &data_020ec5c0, 0x0000004E, (u32) &data_020ec708, 0x0000004F,
    (u32) &data_020ec490, 0x00000050, (u32) &data_020ec520, 0x00000054, (u32) &data_020ec7e0, 0x00000055,
    (u32) &data_020ec62c, 0x00000056, (u32) &data_020ec550, 0x00000057, (u32) &data_020ec570, 0x00000058,
    (u32) &data_020ec67c, 0x00000059, (u32) &data_020ec6cc, 0x0000005A, (u32) &data_020ec7c8, 0x0000005B};
