/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02069178();
s32 func_02068ae4();
s32 func_02068a90();
void func_020326d8(s32 arg0) {
    s16 new_var;
    int new_var2;
    func_02069178(arg0, 1, 0, 1);
    *((s32 *) (((s8 *) arg0) + 0x258)) = 0x90000;
    *((s32 *) (((s8 *) arg0) + 0x25C)) = 0x60000;
    func_02068ae4(arg0);
    if (*((s32 *) (((s8 *) arg0) + 0xB38))) {
        func_02069178(arg0, 1, 0, 0);
        new_var                            = *((s16 *) (((s8 *) arg0) + 0xB42));
        new_var2                           = new_var + 0x60;
        *((s32 *) (((s8 *) arg0) + 0x258)) = (s32) (((*((s16 *) (((s8 *) arg0) + 0xB40))) + 0x70) << 0xC);
        *((s32 *) (((s8 *) arg0) + 0x25C)) = (s32) (new_var2 << 0xC);
        func_02068ae4(arg0);
    }
    func_02068a90(arg0, 1);
}
