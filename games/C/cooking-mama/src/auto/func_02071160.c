/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0201e140();
void func_0206d914();
void func_0206d8ac();
void func_02038384();
M2C_UNK func_0202ec14();                     /* extern */
extern s32 data_02113b5c;
extern s32 data_02113b64;
extern s32 data_02113b68;
extern M2C_UNK data_02113bd4;
extern M2C_UNK func_02070d0c;

void func_02071160(void) {
    s32 sp4;
    s32 temp_r0;
    s32 var_ip;
    s32 var_r10;
    s32 var_r5;

    sp4 = func_0202f368();
    if (func_0201e140() != 0) {
        return;
    }
    var_r5 = 0;
    if ((s32) data_02113b68 > 0) {
        do {
            func_0206d914(var_r5, &data_02113bd4, 0xE0, (0x20 + var_r5 * 0x20),
                          (s32) ((s16 *) ((s8 *) data_02113b5c + 6))[var_r5]);
            var_r5 += 1;
        } while (var_r5 < (s32) data_02113b68);
    }
    var_r10 = 0;
    if ((s32) data_02113b64 > 0) {
        do {
            temp_r0 = var_r10 + data_02113b68;
            if (((s16 *) ((s8 *) data_02113b5c + 6))[temp_r0] != 0x1F) {
                var_ip = 6;
            } else {
                var_ip = 7;
            }
            func_0206d8ac(temp_r0, &data_02113bd4, 0xE0, (temp_r0 << 5) + 0x20, var_ip);
            var_r10 += 1;
        } while (var_r10 < (s32) data_02113b64);
    }
    func_02038384(1);
    func_0202ec14(0x35);
    *(M2C_UNK *) sp4 = (long) (&func_02070d0c);
}
