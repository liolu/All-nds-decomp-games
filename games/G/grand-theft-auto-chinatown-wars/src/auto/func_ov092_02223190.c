/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_022263f8;

void func_ov092_02223190(s32 arg0) {
    func_020af454();
    func_020a842c(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    if (func_02016cd0(arg0 + 0x30) != 0) {
        func_02016c80(arg0 + 0x30);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_022263f8));
}
