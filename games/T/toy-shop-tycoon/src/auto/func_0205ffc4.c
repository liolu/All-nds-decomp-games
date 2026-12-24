/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_0201b478();
void func_0201d138();
void func_020600b0();
void func_02060104();
extern M2C_UNK data_02081500;
extern M2C_UNK data_02081508;
extern M2C_UNK data_02081528;
extern M2C_UNK data_02081538;

s32 func_0205ffc4(s32 arg0, s32 arg1) {
    func_0201b478(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02081538;
    func_0201d138(arg0 + 0x30);
    func_020600b0(arg0 + 0xC0);
    func_020600b0(arg0 + 0xE0);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x8000;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x12000;
    M2C_FIELD(arg0, s32 *, 0x20) = 0x2D000;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x56000;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    func_02060104(arg0 + 0xC0, arg0, *(PAIR8 *) (&data_02081528), *(PAIR8 *) ((s8 *) (&data_02081500) + 0x10),
                  *(PAIR8 *) (&data_02081500));
    func_02060104(arg0 + 0xE0, arg0, *(PAIR8 *) (&data_02081508), *(PAIR8 *) ((s8 *) (&data_02081500) + 0x20),
                  *(PAIR8 *) ((s8 *) (&data_02081500) + 0x18));
    return arg0;
}
