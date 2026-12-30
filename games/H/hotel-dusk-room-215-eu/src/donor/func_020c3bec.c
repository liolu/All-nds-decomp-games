/* compiler: 1.2/sp2p3  */
/* func_020060dc from atama-de-do-kotencotenco/src/donor/func_020060dc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3910();
extern M2C_UNK func_020c3948();
extern M2C_UNK func_020c3a84();
extern M2C_UNK func_020c3b04(void *);
extern M2C_UNK func_020c407c(void *);
extern M2C_UNK func_020c415c(s32, void *);
extern M2C_UNK func_020c44f8(void *);
extern M2C_UNK func_020c54f4();
extern void **data_021fcb4c;
void func_020c3bec(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_021fcb4c;
    func_020c3948();
    func_020c44f8(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_020c415c(temp_r0, temp_r4);
    }
    func_020c407c(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_020c3b04(temp_r4 + 0x9C);
    func_020c3910();
    func_020c3a84();
    func_020c54f4();
}
