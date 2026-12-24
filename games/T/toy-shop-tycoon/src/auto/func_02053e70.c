/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_0201f2c0();
void func_0201b478();
void func_0204ca28();
void func_020549b4();
void func_02054300();
void func_0204ca64();
void func_0200f3d4();
void func_02054ab8();
s32 func_02053e40();
s32 func_02053e58();
void func_02054354();
extern M2C_UNK data_02080584;
extern M2C_UNK data_020805b4;
extern M2C_UNK data_020805bc;
extern M2C_UNK data_020805c4;
extern M2C_UNK data_020805ec;
extern M2C_UNK data_02080604;
extern M2C_UNK data_0208060c;
extern M2C_UNK data_02080654;
extern M2C_UNK data_02080664;
extern M2C_UNK data_0208066c;
extern M2C_UNK data_02080684;
extern M2C_UNK data_0208069c;
extern M2C_UNK data_020806c4;
extern void *data_02085204;

s32 func_02053e70(s32 arg0, s32 arg1) {
    s32 tmp_3;
    s32 tmp_2;
    u16 tmp_1;
    u16 tmp_0;
    s32 temp_r2;
    s32 var_r0;
    u16 var_r4;

    func_0201f2c0(arg0 + 0x10);
    func_0201b478(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020806c4;
    func_0204ca28(arg0 + 0x2C, 0x20, 0);
    func_020549b4(arg0 + 0x3C, 0x2A, 0);
    func_0204ca28(arg0 + 0x4C, 6, 0);
    M2C_FIELD(arg0, s16 *, 0x78)  = 0;
    M2C_FIELD(arg0, s16 *, 0x7A)  = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xF4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0x1FF621;
    M2C_FIELD(arg0, u32 *, 0x10C) = (u32) (0x1FF621U >> 1);
    M2C_FIELD(arg0, s32 *, 0x110) = 0x1FF621;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s8 *, 0x120)  = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x130)  = 0;
    M2C_FIELD(arg0, s8 *, 0x131)  = 0;
    func_02054300(arg0 + 0x134);
    func_02054300(arg0 + 0x154);
    func_02054300(arg0 + 0x174);
    func_02054300(arg0 + 0x194);
    func_02054300(arg0 + 0x1B4);
    func_02054300(arg0 + 0x1D4);
    func_02054300(arg0 + 0x1F4);
    func_02054300(arg0 + 0x214);
    func_02054300(arg0 + 0x234);
    func_02054300(arg0 + 0x254);
    func_02054300(arg0 + 0x274);
    tmp_0 = M2C_FIELD(data_02085204, s32 *, 0x10);
    func_0204ca64(arg0 + 0x2C, (s32) tmp_0);
    tmp_2 = M2C_FIELD(arg0, s32 *, 0x34);
    func_0200f3d4(M2C_FIELD(arg0, s32 *, 0x38), 0, tmp_2);
    tmp_1 = M2C_FIELD(data_02085204, s32 *, 0x10);
    func_02054ab8(arg0 + 0x3C, (s32) tmp_1);
    tmp_3 = M2C_FIELD(arg0, s32 *, 0x54);
    func_0200f3d4(M2C_FIELD(arg0, s32 *, 0x58), 0, tmp_3);
    var_r4 = 0;
    var_r0 = func_02053e40(data_02085204);
    while (var_r0 != 0) {
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + (var_r4 * 0xC)), s32 *, 4) = var_r0;
        *(s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x48) + (var_r4 * 0xC))      = var_r4;
        var_r4 += 1;
        var_r0 = func_02053e58(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x800;
    if (M2C_FIELD(arg1, u8 *, 0x20) != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0xC00;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_02054354(arg0 + 0x134, arg0, *(PAIR8 *) (&data_020805b4), *(PAIR8 *) ((s8 *) (&data_02080584) + 0x70),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0x110));
    func_02054354(arg0 + 0x154, arg0, *(PAIR8 *) (&data_02080604), *(PAIR8 *) ((s8 *) (&data_02080584) + 0x50),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0x120));
    func_02054354(arg0 + 0x174, arg0, *(PAIR8 *) (&data_0208069c), *(PAIR8 *) ((s8 *) (&data_02080584) + 0x60),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0x108));
    func_02054354(arg0 + 0x194, arg0, *(PAIR8 *) (&data_02080684), *(PAIR8 *) ((s8 *) (&data_02080584) + 0xF8),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0xA0));
    func_02054354(arg0 + 0x1B4, arg0, *(PAIR8 *) (&data_0208066c), *(PAIR8 *) ((s8 *) (&data_02080584) + 0xB8),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0xD8));
    func_02054354(arg0 + 0x1D4, arg0, *(PAIR8 *) (&data_02080664), *(PAIR8 *) ((s8 *) (&data_02080584) + 0xC8),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0xC0));
    func_02054354(arg0 + 0x1F4, arg0, *(PAIR8 *) (&data_020805c4), *(PAIR8 *) ((s8 *) (&data_02080584) + 0x20),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0xA8));
    func_02054354(arg0 + 0x234, arg0, *(PAIR8 *) (&data_020805bc), *(PAIR8 *) ((s8 *) (&data_02080584) + 0x98),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0x28));
    func_02054354(arg0 + 0x214, arg0, *(PAIR8 *) (&data_0208060c), *(PAIR8 *) ((s8 *) (&data_02080584) + 0x58),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0x78));
    func_02054354(arg0 + 0x254, arg0, *(PAIR8 *) (&data_020805ec), *(PAIR8 *) ((s8 *) (&data_02080584) + 0x90),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0xB0));
    func_02054354(arg0 + 0x274, arg0, *(PAIR8 *) (&data_02080654), *(PAIR8 *) ((s8 *) (&data_02080584) + 0xF0),
                  *(PAIR8 *) ((s8 *) (&data_02080584) + 0x48));
    M2C_FIELD(arg0, s8 *, 0xED) = -1;
    return arg0;
}
