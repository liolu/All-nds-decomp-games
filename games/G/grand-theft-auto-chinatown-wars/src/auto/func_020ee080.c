/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002b14();                 /* extern */
u32 func_020045b8();                       /* extern */
u32 func_0200df90();                       /* extern */
u32 func_02022ad8();               /* extern */
M2C_UNK func_020edbf8();                            /* extern */
extern M2C_UNK data_021726e0;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_027e00c4;

u32 func_020ee080(void *arg0) {
    u32 var_r0;

    func_020edbf8();
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        func_02002b14(arg0, 0);
        var_r0 = (u32) (M2C_FIELD(arg0, u16 *, 0) << 0x12) >> 0x12;
        if (var_r0 != 0) {
            var_r0 = (u32) M2C_FIELD(arg0, u8 *, 0x1C);
            if (var_r0 == 0) {
                return func_02022ad8(&data_021de1d8, arg0);
            }
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_r0;
    }
    func_02002b14(arg0, 0);
    var_r0 = (u32) (M2C_FIELD(arg0, u16 *, 0) << 0x12) >> 0x12;
    if (var_r0 != 0) {
        var_r0 = func_020045b8(&data_021726e0);
        if (var_r0 == 0) {
            var_r0 = func_0200df90(&data_027e00c4);
            if (var_r0 == 0) {
                var_r0 = func_02022ad8(&data_021de1d8, arg0);
            }
        }
    }
    return var_r0;
}
