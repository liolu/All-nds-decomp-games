/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02034538();
void func_0203ca2c();
void func_0203ca80();
extern M2C_UNK data_0207ea80;
extern M2C_UNK data_0207ea88;
extern M2C_UNK data_0207eaa0;
extern M2C_UNK data_0207eab8;

s32 func_0203c970(s32 arg0, s32 arg1, s32 arg2) {
    func_02034538(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207eab8;
    func_0203ca2c(arg0 + 0x118);
    func_0203ca2c(arg0 + 0x138);
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    func_0203ca80(arg0 + 0x118, arg0, *(PAIR8 *) (&data_0207ea88), *(PAIR8 *) (&data_0207ea80),
                  *(PAIR8 *) ((s8 *) (&data_0207ea80) + 0x28));
    func_0203ca80(arg0 + 0x138, arg0, *(PAIR8 *) (&data_0207eaa0), *(PAIR8 *) ((s8 *) (&data_0207ea80) + 0x18),
                  *(PAIR8 *) ((s8 *) (&data_0207ea80) + 0x10));
    return arg0;
}
