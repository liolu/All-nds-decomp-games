/* compiler: 1.2/sp3  */
/* func_020219ec from atama-de-do-kotencotenco/src/donor/func_020219ec.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void *func_020b7134();
extern M2C_UNK func_020b71b4();
extern M2C_UNK data_021f7c98;
void func_020b7bf0(void *arg0) {
    void *var_r1;

    var_r1 = func_020b7134(&data_021f7c98, 0);
    if (var_r1 != ((void *) 0)) {
    loop_2:
        if ((u32) (*(u8 *) ((s8 *) (arg0) + (0x3D))) >= (u32) (*(u8 *) ((s8 *) (var_r1) + (0x3D)))) {
            var_r1 = func_020b7134(&data_021f7c98);
            if (var_r1 != ((void *) 0)) {
                goto loop_2;
            }
        }
    }
    func_020b71b4(&data_021f7c98, var_r1, arg0);
}
