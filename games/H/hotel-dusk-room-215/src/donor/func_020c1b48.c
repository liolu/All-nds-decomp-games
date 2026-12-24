/* compiler: 1.2/sp2p3  */
/* func_020060dc from atama-de-do-kotencotenco/src/donor/func_020060dc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c186c();
extern M2C_UNK func_020c18a4();
extern M2C_UNK func_020c19e0();
extern M2C_UNK func_020c1a60(void *);
extern M2C_UNK func_020c1fd8(void *);
extern M2C_UNK func_020c20b8(s32, void *);
extern M2C_UNK func_020c2454(void *);
extern M2C_UNK func_020c334c();
extern void **data_021f960c;
void func_020c1b48(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_021f960c;
    func_020c18a4();
    func_020c2454(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_020c20b8(temp_r0, temp_r4);
    }
    func_020c1fd8(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_020c1a60(temp_r4 + 0x9C);
    func_020c186c();
    func_020c19e0();
    func_020c334c();
}
