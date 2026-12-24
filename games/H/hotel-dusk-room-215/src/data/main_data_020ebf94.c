/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ec1c0[];
extern u8 data_020ec1d4[];
extern u8 data_020ec1e8[];
extern u8 data_020ec1fc[];
extern u8 data_020ec210[];
extern u8 data_020ec224[];
extern u8 data_020ec238[];
extern u8 data_020ec24c[];
extern u8 data_020ec260[];
extern u8 data_020ec274[];
extern u8 data_020ec288[];
extern u8 data_020ec29c[];
extern u8 data_020ec2b0[];
extern u8 data_020ec2c4[];
extern u8 data_020ec2d8[];
extern u8 data_020ec2ec[];
extern u8 data_020ec300[];
extern u8 data_020ec314[];
extern u8 data_020ec328[];
extern u8 data_020ec33c[];
extern u8 data_020ec350[];
extern u8 data_020ec364[];
extern u8 data_020ec378[];
extern u8 data_020ec38c[];
extern u8 data_020ec3a0[];
extern u8 data_020ec3b8[];
extern u8 data_020ec3d0[];
extern u8 data_020ec3e8[];
extern u8 data_020ec400[];
extern u8 data_020ec418[];
extern u8 data_020ec430[];
extern u8 data_020ec448[];
extern u8 data_020ec460[];
extern u8 data_020ec478[];
extern u8 data_020ec490[];
extern u8 data_020ec4a8[];
extern u8 data_020ec4c0[];
extern u8 data_020ec4d8[];
extern u8 data_020ec4f0[];
extern u8 data_020ec508[];
extern u8 data_020ec520[];
extern u8 data_020ec538[];
extern u8 data_020ec550[];
extern u8 data_020ec568[];
extern u8 data_020ec580[];
extern u8 data_020ec598[];
extern u8 data_020ec5b0[];
extern u8 data_020ec5c8[];
extern u8 data_020ec5e0[];
extern u8 data_020ec5fc[];
extern u8 data_020ec618[];
extern u8 data_020ec634[];
extern u8 data_020ec650[];
extern u8 data_020ec66c[];
extern u8 data_020ec688[];
extern u8 data_020ec6a4[];
extern u8 data_020ec6c0[];
extern u8 data_020ec6dc[];
extern u8 data_020ec6f8[];
extern u8 data_020ec714[];
extern u8 data_020ec730[];
extern u8 data_020ec74c[];
extern u8 data_020ec768[];
extern u8 func_02024bd0[];
extern u8 func_02024be8[];
extern u8 func_02024c08[];
extern u8 func_02024c64[];
extern u8 func_02024c6c[];
extern u8 func_02024d44[];
extern u8 func_02024d48[];
extern u8 func_02024d50[];
extern u8 func_02024d54[];

u32 data_020ebf94[9]   = {(u32) &func_02024bd0, (u32) &func_02024be8, (u32) &func_02024c08,
                          (u32) &func_02024c64, (u32) &func_02024c6c, (u32) &func_02024d44,
                          (u32) &func_02024d48, (u32) &func_02024d50, (u32) &func_02024d54};
u32 data_020ebfb8[126] = {
    (u32) &data_020ec1e8, 0x00000019, (u32) &data_020ec6a4, 0x0000001A, (u32) &data_020ec568, 0x0000001B,
    (u32) &data_020ec1c0, 0x0000001C, (u32) &data_020ec260, 0x0000001D, (u32) &data_020ec314, 0x0000001E,
    (u32) &data_020ec1d4, 0x0000001F, (u32) &data_020ec300, 0x00000020, (u32) &data_020ec274, 0x00000021,
    (u32) &data_020ec238, 0x00000025, (u32) &data_020ec3b8, 0x00000022, (u32) &data_020ec580, 0x00000026,
    (u32) &data_020ec730, 0x00000027, (u32) &data_020ec74c, 0x00000028, (u32) &data_020ec598, 0x00000029,
    (u32) &data_020ec5b0, 0x0000002A, (u32) &data_020ec650, 0x0000002B, (u32) &data_020ec328, 0x0000002C,
    (u32) &data_020ec3e8, 0x0000002D, (u32) &data_020ec430, 0x0000002E, (u32) &data_020ec210, 0x00000018,
    (u32) &data_020ec448, 0x00000023, (u32) &data_020ec4c0, 0x0000002F, (u32) &data_020ec688, 0x00000024,
    (u32) &data_020ec350, 0x00000030, (u32) &data_020ec400, 0x00000032, (u32) &data_020ec460, 0x00000033,
    (u32) &data_020ec4f0, 0x00000034, (u32) &data_020ec288, 0x00000035, (u32) &data_020ec2d8, 0x00000036,
    (u32) &data_020ec508, 0x00000037, (u32) &data_020ec364, 0x0000003A, (u32) &data_020ec768, 0x0000003B,
    (u32) &data_020ec538, 0x0000003C, (u32) &data_020ec6dc, 0x00000039, (u32) &data_020ec5c8, 0x0000003D,
    (u32) &data_020ec1fc, 0x0000003E, (u32) &data_020ec418, 0x00000038, (u32) &data_020ec490, 0x0000003F,
    (u32) &data_020ec3a0, 0x00000040, (u32) &data_020ec3d0, 0x00000042, (u32) &data_020ec24c, 0x0000004B,
    (u32) &data_020ec4a8, 0x0000004A, (u32) &data_020ec33c, 0x00000043, (u32) &data_020ec29c, 0x00000044,
    (u32) &data_020ec2b0, 0x00000045, (u32) &data_020ec2ec, 0x00000046, (u32) &data_020ec2c4, 0x00000047,
    (u32) &data_020ec6c0, 0x00000048, (u32) &data_020ec224, 0x00000049, (u32) &data_020ec478, 0x0000004C,
    (u32) &data_020ec378, 0x0000004D, (u32) &data_020ec550, 0x0000004E, (u32) &data_020ec634, 0x0000004F,
    (u32) &data_020ec38c, 0x00000050, (u32) &data_020ec714, 0x00000054, (u32) &data_020ec5e0, 0x00000055,
    (u32) &data_020ec66c, 0x00000056, (u32) &data_020ec4d8, 0x00000057, (u32) &data_020ec5fc, 0x00000058,
    (u32) &data_020ec520, 0x00000059, (u32) &data_020ec618, 0x0000005A, (u32) &data_020ec6f8, 0x0000005B};
