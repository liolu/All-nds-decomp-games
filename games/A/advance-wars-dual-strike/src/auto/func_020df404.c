/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020827b8();         /* extern */
M2C_UNK func_020c2e38();                            /* extern */
M2C_UNK func_020c2e94();                            /* extern */
M2C_UNK func_020e1998();                            /* extern */
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020df404(void *arg0) {
    func_020c2e94();
    func_020e1998();
    func_020c2e38();
    if (M2C_FIELD(arg0, s16 *, 0x64) == 0) {
        return;
    }
    if (data_022cd0ac == 0) {
        return;
    }
    func_020827b8(5, M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C),
                  (u8) M2C_FIELD(arg0, s32 *, 0x2C), (u8) M2C_FIELD(arg0, s32 *, 0x30));
}
