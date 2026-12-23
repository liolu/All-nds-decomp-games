#include "m2c.h"

M2C_UNK func_0203422c(void *);                      /* extern */
M2C_UNK func_020345ec(void *);                      /* extern */
M2C_UNK func_02034b00(void *);                      /* extern */
M2C_UNK func_02034d20(s32);                         /* extern */
M2C_UNK func_02034d84(s32, void *);                 /* extern */

s32 *func_02034df4(s32 *arg0) {
    func_02034d20(((s8 *) arg0 + 0xC));
    func_02034d84(*arg0, ((s8 *) arg0 + 0x10));
    func_02034d84(*arg0, ((s8 *) arg0 + 0x14));
    func_02034d84(*arg0, ((s8 *) arg0 + 0x18));
    func_020345ec(((s8 *) arg0 + 0x7C));
    func_0203422c(((s8 *) arg0 + 0x74));
    func_02034b00(((s8 *) arg0 + 0x1C));
    return arg0;
}
