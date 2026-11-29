/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02003f04(void *player);
void func_0200783c(void *fader, s32 arg1, s32 arg2);
void func_02003d54(void *player, s32 arg1);

void func_0200408c(u8 *param_1, s32 param_2) {
    if (param_1 == NULL) {
        return;
    }
    if (param_1[0x2C] == 0) {
        return;
    }
    if (param_2 == 0) {
        func_02003f04(param_1);
        return;
    }
    func_0200783c(param_1 + 0x1C, 0, param_2);
    func_02003d54(param_1, 0);
    param_1[0x2C] = 2;
}
