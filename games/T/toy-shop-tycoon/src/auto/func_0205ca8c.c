/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_0201b478();
void func_0205ffc4();
void func_0205f304();
void func_020265c4();
void func_0205cc78();
void func_0205cccc();
extern M2C_UNK data_0207b9b8;
extern M2C_UNK data_02080fac;
extern M2C_UNK data_02080fb4;
extern M2C_UNK data_02080fdc;
extern M2C_UNK data_02080fe4;
extern M2C_UNK data_02081004;
extern M2C_UNK data_0208100c;
extern M2C_UNK data_020810e8;
extern M2C_UNK data_02081110;

s32 func_0205ca8c(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207b9b8;
    func_0201b478(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020810e8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_02081110;
    func_0205ffc4(arg0 + 0x98, arg0);
    func_0205f304(arg0 + 0x198, 3, 0);
    func_020265c4(arg0 + 0x1A8);
    func_020265c4(arg0 + 0x214);
    func_0205cc78(arg0 + 0x288);
    func_0205cc78(arg0 + 0x2A8);
    func_0205cc78(arg0 + 0x2C8);
    func_0205cc78(arg0 + 0x2E8);
    func_0205cc78(arg0 + 0x308);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    func_0205cccc(arg0 + 0x288, arg0, *(PAIR8 *) (&data_02080fe4), *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x78),
                  *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x48));
    func_0205cccc(arg0 + 0x2A8, arg0, *(PAIR8 *) (&data_02081004), *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x50),
                  *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x40));
    func_0205cccc(arg0 + 0x2C8, arg0, *(PAIR8 *) (&data_0208100c), *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x68),
                  *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x70));
    func_0205cccc(arg0 + 0x2E8, arg0, *(PAIR8 *) (&data_02080fdc), *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x20),
                  *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x18));
    func_0205cccc(arg0 + 0x308, arg0, *(PAIR8 *) (&data_02080fb4), *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x10),
                  *(PAIR8 *) ((s8 *) (&data_02080fac) + 0x28));
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x11)  = 0;
    return arg0;
}
