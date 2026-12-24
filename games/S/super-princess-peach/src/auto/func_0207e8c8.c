/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_0200cb74();                            /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
extern M2C_UNK data_02159828;

void *func_0207e8c8(void *arg0) {
    s32 var_r5;
    s32 var_r5_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159828;
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        func_0200cb74();
    }
    var_r5 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x84) != 0) {
            func_0200cb74();
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    var_r5_2 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r5_2 * 4)), s32 *, 0x8C) != 0) {
            func_0200cb74();
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 2);
    if (M2C_FIELD(arg0, void **, 0x1C) != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            func_0200cb74();
        }
        func_0200cbb4(M2C_FIELD(arg0, void **, 0x1C));
    }
    if (M2C_FIELD(arg0, void **, 8) != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            func_0200cb74();
        }
        func_0200cbb4(M2C_FIELD(arg0, void **, 8));
    }
    func_0200cbb4(arg0);
    return arg0;
}
