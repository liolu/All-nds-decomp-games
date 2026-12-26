/* compiler: 1.2/sp2p3  */
/* func_0200787c from atama-de-do-kotencotenco/src/donor/func_0200787c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02010440(M2C_UNK);
extern M2C_UNK func_02010560(void);
extern void func_02010574(M2C_UNK);
extern M2C_UNK data_0203a774;
void func_02010104(s32 arg0) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    temp_r0 = func_02010560();
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 0) {
        func_02010574(temp_r0);
        return;
    }
    temp_r0_2 = (*(void **) ((s8 *) (arg0) + (0x18)));
    if (temp_r0_2 == ((void *) 0)) {
        (*(void **) ((s8 *) (&data_0203a774) + (4))) = (void *) (*(void **) ((s8 *) (arg0) + (0x14)));
    } else {
        (*(void **) ((s8 *) (temp_r0_2) + (0x14))) = (void *) (*(void **) ((s8 *) (arg0) + (0x14)));
    }
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0x14)));
    if (temp_r1 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r1) + (0x18))) = temp_r0_2;
    } else {
        (*(void **) ((s8 *) (&data_0203a774) + (0))) = temp_r0_2;
        if (temp_r0_2 != ((void *) 0)) {
            func_02010440((s32) temp_r0_2);
        }
    }
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    func_02010574(temp_r0);
}
