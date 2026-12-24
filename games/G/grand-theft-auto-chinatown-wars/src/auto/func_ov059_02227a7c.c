/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov059_022260b4();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02229600;

void func_ov059_02227a7c(s32 arg0) {
    func_ov059_022260b4(arg0 + 0xA3C);
    func_020a854c(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1);
    func_020ad9d0(&data_021ec67c, 1);
    func_020ad9fc(&data_021ec67c, 5);
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229600));
}
