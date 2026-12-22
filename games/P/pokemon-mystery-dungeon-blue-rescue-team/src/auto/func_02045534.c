/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02002564();     /* extern */
s32 func_020070f8();                                /* extern */
s32 func_02008538();                                /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_02045444();                     /* extern */
M2C_UNK func_02083bd8();        /* extern */
extern M2C_UNK data_020b5404;
extern void *data_020e05c0;
extern M2C_UNK data_02133188;
extern M2C_UNK data_021331d8;

s32 func_02045534(s32 arg0) {
    void *temp_r0;

    func_02017d34();
    func_02015f40(0, 1, 1);
    temp_r0                               = func_02022188(0x2B8, 8);
    data_020e05c0                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x1E4)      = 0;
    M2C_FIELD(data_020e05c0, s32 *, 0x48) = arg0;
    if (arg0 != 0) {
        func_02002564(&data_02133188, arg0, 7);
        func_02002564(&data_021331d8, arg0, 6);
        if (func_020070f8() != 0) {
            func_02045444(0);
        } else {
            func_02045444(0x11);
        }
    } else {
        func_02083bd8(&data_02133188, &data_020b5404);
        func_02083bd8(&data_021331d8, &data_020b5404);
        if (func_02008538() == 0) {
            func_02045444(0x12);
        } else {
            func_02045444(0);
        }
    }
    return 1;
}
