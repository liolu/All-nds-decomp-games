/* compiler: 1.2/sp3  */
/* func_02023088 from atama-de-do-kotencotenco/src/donor/func_02023088.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern u8 *func_020b8cf0();
extern void func_020b8cd4(s32, u8 *);
extern u8 *func_020b94a4(s32, s32, M2C_UNK *, s32, s32);
extern void func_020c263c(u8 *, s32);
extern void func_020c3a44(u8 *, u8 *, s32);
extern void func_020c39b0(u8 *, s32, s32);
extern s32 func_020b8d38(s32, void *, s32, s32);
extern s32 func_020b9160();
extern M2C_UNK func_020b985c;
extern M2C_UNK data_021f86b0;
u8 *func_020b9980(s32 arg0, s32 arg1, s32 arg2) {
    u8 *var_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 var_r3;
    s32 rd;
    u8 *temp_r0;
    var_r6 = func_020b8cf0();
    if (var_r6 == ((void *) 0)) {
        if (func_020b8d38(arg0, &data_021f86b0, 0x3C, 0) != 0x3C) {
            return ((void *) 0);
        }
        temp_r4 = (*(s32 *) ((s8 *) (&data_021f86b0) + (0x38))) * 4;
        temp_r5 = (temp_r4 * 2) + 0x3C;
        if (arg1 == 0) {
            return ((void *) 0);
        }
        if (arg2 == 0) {
            var_r3 = 0;
        } else {
            var_r3 = func_020b9160();
        }
        var_r6 = func_020b94a4(arg1, temp_r5 + 0x20, &func_020b985c, var_r3, arg0);
        if (var_r6 == ((void *) 0)) {
            return ((void *) 0);
        }
        rd = func_020b8d38(arg0, var_r6, temp_r4 + 0x3C, 0);
        if (rd != temp_r4 + 0x3C) {
            return ((void *) 0);
        }
        temp_r0 = var_r6 + 0x3C;
        func_020c3a44(temp_r0, temp_r0 + ((*(s32 *) ((s8 *) (var_r6) + (0x38))) * 4), temp_r4);
        func_020c39b0(var_r6 + 0x3C, 0, temp_r4);
        func_020c263c(var_r6, temp_r5);
        if (arg2 != 0) {
            func_020b8cd4(arg0, var_r6);
        }
    }
    return var_r6;
}
