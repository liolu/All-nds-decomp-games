/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136e14();            /* extern */
s16 func_0213d318();                                /* extern */
s16 func_0213d3dc();                                /* extern */
s32 func_0213d83c();               /* extern */
extern void *data_021f2ab0;
extern M2C_UNK func_0210eb2c;

s32 func_0210edc4(s32 arg0) {
    s32 var_r0;

    if (arg0 == 0) {
        return -1;
    }
    M2C_FIELD(data_021f2ab0, void **, 0x1300) = (void *) (data_021f2ab0 + 0xF00);
    M2C_FIELD(data_021f2ab0, s16 *, 0x1304)   = 0x400;
    M2C_FIELD(data_021f2ab0, s16 *, 0x1306)   = func_0213d318();
    M2C_FIELD(data_021f2ab0, s16 *, 0x1308)   = func_0213d3dc();
    M2C_FIELD(data_021f2ab0, s16 *, 0x1310)   = 1;
    func_02136e14(data_021f2ab0 + 0x130A, 0xFF, 6);
    M2C_FIELD(data_021f2ab0, s32 *, 0x1344) = arg0;
    M2C_FIELD(data_021f2ab0, s32 *, 0x1A90) = 1;
    var_r0                                  = func_0213d83c(&func_0210eb2c, data_021f2ab0 + 0x1300);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
