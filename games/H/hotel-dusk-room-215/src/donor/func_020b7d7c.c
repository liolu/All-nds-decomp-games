/* compiler: 1.2/sp3  */
/* func_02021b3c from atama-de-do-kotencotenco/src/donor/func_02021b3c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_020b7bb8(void *player);
extern void func_020bbcd0(void *fader, s32 arg1, s32 arg2);
extern void func_020b7a08(void *player, s32 arg1);
void func_020b7d7c(u8 *param_1, s32 param_2) {
    if (param_1 == ((void *) 0)) {
        return;
    }
    if (param_1[0x2C] == 0) {
        return;
    }
    if (param_2 == 0) {
        func_020b7bb8(param_1);
        return;
    }
    func_020bbcd0(param_1 + 0x1C, 0, param_2);
    func_020b7a08(param_1, 0);
    param_1[0x2C] = 2;
}
