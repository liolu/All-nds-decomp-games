/* compiler: 1.2/sp2p3  */
/* func_02006b78 from atama-de-do-kotencotenco/src/donor/func_02006b78.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1db4(void *);
extern M2C_UNK func_020c23b0(void *, void *);
extern s32 func_020c2e48();
extern M2C_UNK func_020c2e5c(s32);
extern M2C_UNK data_021fa084;
void func_020c2220(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4 = func_020c2e48();
    temp_r7 = (*(void **) ((s8 *) (&data_021fa084) + (4)));
loop_1:
    temp_r0 = (*(void **) ((s8 *) (arg0) + (8)));
    if (temp_r0 == ((void *) 0)) {
        (*(void **) ((s8 *) (arg0) + (8))) = temp_r7;
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) + 1);
        func_020c23b0(temp_r7, arg0);
    } else if (temp_r0 == temp_r7) {
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) + 1);
    } else {
        (*(void **) ((s8 *) (temp_r7) + (0x84))) = arg0;
        func_020c1db4(arg0);
        (*(void **) ((s8 *) (temp_r7) + (0x84))) = ((void *) 0);
        goto loop_1;
    }
    func_020c2e5c(temp_r4);
}
