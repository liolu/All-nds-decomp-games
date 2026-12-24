/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_0201b478();
void func_0201d138();
void func_0205a338();
void func_0205a38c();
extern M2C_UNK data_02080d80;
extern M2C_UNK data_02080da8;
extern M2C_UNK data_02080db8;
extern M2C_UNK data_02080dc0;
extern M2C_UNK data_02080dd8;
extern M2C_UNK data_02080de8;
extern M2C_UNK data_02080df0;
extern M2C_UNK data_02080e18;

s32 func_0205a124(s32 arg0, s32 arg1) {
    func_0201b478(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080e18;
    func_0201d138(arg0 + 0x8C);
    func_0205a338(arg0 + 0x11C);
    func_0205a338(arg0 + 0x13C);
    func_0205a338(arg0 + 0x15C);
    func_0205a338(arg0 + 0x17C);
    func_0205a338(arg0 + 0x19C);
    func_0205a338(arg0 + 0x1BC);
    M2C_FIELD(arg0, s32 *, 0x74)  = 0x8000;
    M2C_FIELD(arg0, s32 *, 0x78)  = 0x12000;
    M2C_FIELD(arg0, s32 *, 0x7C)  = 0x2D000;
    M2C_FIELD(arg0, s32 *, 0x80)  = 0x56000;
    M2C_FIELD(arg0, s8 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x88)  = (s32) M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0x70)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)  = 0x1000;
    func_0205a38c(arg0 + 0x11C, arg0, *(PAIR8 *) (&data_02080de8), *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x88),
                  *(PAIR8 *) (&data_02080d80));
    func_0205a38c(arg0 + 0x13C, arg0, *(PAIR8 *) (&data_02080db8), *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x80),
                  *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x78));
    func_0205a38c(arg0 + 0x15C, arg0, *(PAIR8 *) (&data_02080df0), *(PAIR8 *) ((s8 *) (&data_02080d80) + 8),
                  *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x60));
    func_0205a38c(arg0 + 0x17C, arg0, *(PAIR8 *) (&data_02080dd8), *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x50),
                  *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x18));
    func_0205a38c(arg0 + 0x19C, arg0, *(PAIR8 *) (&data_02080dc0), *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x10),
                  *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x30));
    func_0205a38c(arg0 + 0x1BC, arg0, *(PAIR8 *) (&data_02080da8), *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x20),
                  *(PAIR8 *) ((s8 *) (&data_02080d80) + 0x48));
    return arg0;
}
