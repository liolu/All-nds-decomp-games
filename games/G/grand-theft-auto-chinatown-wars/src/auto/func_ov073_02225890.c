/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02231278;

void func_ov073_02225890(s32 arg0) {
    func_020ad194(&data_021ec67c);
    func_020abdb8(&data_021ec67c, -5);
    func_020a3b24(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02231278));
}
