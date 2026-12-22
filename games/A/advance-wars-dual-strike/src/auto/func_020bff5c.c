/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_020827b8(); /* extern */
M2C_UNK func_02082904();                  /* extern */
M2C_UNK func_020bc824();                            /* extern */
M2C_UNK func_020c2e38();                            /* extern */
M2C_UNK func_020c2e94();                            /* extern */
M2C_UNK func_020e1998();                            /* extern */
extern s32 data_022cd0ac;
extern M2C_UNK data_022d50f4;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bff5c(void) {
    func_020bc824();
    func_0201ed68();
    func_020c2e94();
    func_020e1998();
    func_020c2e38();
    if (data_022cd0ac == 0) {
        return;
    }
    if ((M2C_FIELD(&data_022d50f4, u8 *, 0) == 0) && (M2C_FIELD(&data_022d50f4, u8 *, 1) == 0)) {
        func_020827b8(2, M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C), 0, 0);
        return;
    }
    func_02082904(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C),
                  M2C_FIELD(&data_022d50f4, u8 *, 0), M2C_FIELD(&data_022d50f4, u8 *, 1));
}
