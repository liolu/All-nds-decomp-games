/* compiler: 1.2/sp2p3  */
/* func_02010084 from atama-de-do-kotencotenco/src/donor/func_02010084.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1e6c(void *);
extern M2C_UNK func_020c1b94(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern s32 func_020c2e48();
extern M2C_UNK func_020c2e5c(s32);
extern M2C_UNK func_020cc1b4(M2C_UNK *);
extern void *data_021fccac;
extern M2C_UNK data_021fccb0;
extern M2C_UNK data_021fd0d4;
extern M2C_UNK func_020cc1c8;
void func_020cc128(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020c2e48();
    if (data_021fccac == ((void *) 0)) {
        data_021fccac = arg0;
        func_020cc1b4(arg0 + 0xC4);
        func_020cc1b4(&data_021fccb0);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_020c1b94(arg0, &func_020cc1c8, arg0, &data_021fd0d4, 0x400, 0x14);
        func_020c1e6c(arg0);
    }
    func_020c2e5c(temp_r4);
}
