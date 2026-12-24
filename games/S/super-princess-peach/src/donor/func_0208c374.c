/* compiler: 1.2/sp2p3  */
/* func_02103d60 from sims-2-the/src/auto/func_02103d60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020c85d8(M2C_UNK, M2C_UNK);
extern void func_020c85fc(void);
extern void func_020903dc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0208c5f0(M2C_UNK);
extern M2C_UNK func_0208cd28(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0208c374(s32 arg0) {
    u32 temp_r8;
    u32 var_r9;

    temp_r8 = arg0 + 0xE0;
loop_1:
    var_r9 = (*(u32 *) ((s8 *) (arg0) + (0x20)));
    if (var_r9 > 0x100U) {
        var_r9 = 0x100;
    }
    func_020903dc((*(s32 *) ((s8 *) (arg0) + (0x18))), temp_r8, (s32) var_r9);
    func_020c85d8(temp_r8, (s32) var_r9);
    func_020c85fc();
    (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0xC)))  = temp_r8;
    (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x10))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x1C)));
    (*(u32 *) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x14))) = var_r9;
    if ((func_0208cd28(arg0, 7, 0xA) != 0) && (func_0208cd28(arg0, 9, 1) != 0)) {
        (*(s32 *) ((s8 *) (arg0) + (0x18))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x18))) + var_r9);
        (*(s32 *) ((s8 *) (arg0) + (0x1C))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x1C))) + var_r9);
        (*(u32 *) ((s8 *) (arg0) + (0x20))) = (u32) ((*(u32 *) ((s8 *) (arg0) + (0x20))) - var_r9);
        if ((*(u32 *) ((s8 *) (arg0) + (0x20))) != 0) {
            goto loop_1;
        }
    }
    func_0208c5f0(arg0);
}
