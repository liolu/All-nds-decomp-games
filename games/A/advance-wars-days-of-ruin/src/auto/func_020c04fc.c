#include "m2c.h"

M2C_UNK func_0209cce4();          /* extern */
M2C_UNK func_020c03e0();                  /* extern */
M2C_UNK func_020c0424();                 /* extern */
M2C_UNK func_020c0e94();                      /* extern */
M2C_UNK func_020c0f24();                            /* extern */
M2C_UNK func_020c0fac();                      /* extern */
extern M2C_UNK func_020c04e4;

void func_020c04fc(void *arg0) {
    s32 var_r4;

    func_020c0f24();
    func_020c0fac(arg0);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) > 0) {
        do {
            func_020c0424(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x4D));
    }
    func_020c03e0(arg0, M2C_FIELD(arg0, u8 *, 0x4E));
    func_020c0e94(arg0);
    func_0209cce4(&func_020c04e4, 9);
}
