/* compiler: 1.2/sp3  */
/* func_02021b3c from atama-de-do-kotencotenco/src/donor/func_02021b3c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_020b98a0(void *player);
extern void func_020bc878(void *fader, s32 arg1, s32 arg2);
extern void func_020b9a14(void *player, s32 arg1);
void func_020b96ec(u8 *param_1, s32 param_2) {
    if (param_1 == ((void *) 0)) {
        return;
    }
    if (param_1[0x2C] == 0) {
        return;
    }
    if (param_2 == 0) {
        func_020b98a0(param_1);
        return;
    }
    func_020bc878(param_1 + 0x1C, 0, param_2);
    func_020b9a14(param_1, 0);
    param_1[0x2C] = 2;
}
