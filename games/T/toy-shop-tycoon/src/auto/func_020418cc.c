/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02034538();
void func_020419f4();
void func_02041a48();
extern M2C_UNK data_0207f13c;
extern M2C_UNK data_0207f15c;
extern M2C_UNK data_0207f164;
extern M2C_UNK data_0207f174;
extern M2C_UNK data_0207f18c;

s32 func_020418cc(s32 arg0, s32 arg1, s32 arg2) {
    func_02034538(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207f18c;
    func_020419f4(arg0 + 0x140);
    func_020419f4(arg0 + 0x160);
    func_020419f4(arg0 + 0x180);
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    func_02041a48(arg0 + 0x140, arg0, *(PAIR8 *) (&data_0207f164), *(PAIR8 *) ((s8 *) (&data_0207f13c) + 8),
                  *(PAIR8 *) ((s8 *) (&data_0207f13c) + 0x40));
    func_02041a48(arg0 + 0x160, arg0, *(PAIR8 *) (&data_0207f174), *(PAIR8 *) ((s8 *) (&data_0207f13c) + 0x30),
                  *(PAIR8 *) (&data_0207f13c));
    func_02041a48(arg0 + 0x180, arg0, *(PAIR8 *) (&data_0207f15c), *(PAIR8 *) ((s8 *) (&data_0207f13c) + 0x18),
                  *(PAIR8 *) ((s8 *) (&data_0207f13c) + 0x10));
    return arg0;
}
