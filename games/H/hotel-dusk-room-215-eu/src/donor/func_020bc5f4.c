/* compiler: 1.2/sp3  */
/* func_020066ec from heroes-of-mana/src/auto/func_020066ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020bad94(M2C_UNK);
extern M2C_UNK func_020bc528;
extern M2C_UNK func_020bc570;
extern M2C_UNK func_020bc538;
extern M2C_UNK func_020bc4dc;
extern M2C_UNK func_020bc4d8;
extern M2C_UNK func_020bc4f8;
extern M2C_UNK func_020bc4fc;
extern M2C_UNK func_020bc580;
void func_020bc5f4(void *arg0, M2C_UNK arg1) {
    if (func_020bad94(arg1) == 0) {
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_020bc580;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020bc570;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020bc538;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_020bc528;
        return;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_020bc4fc;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020bc4f8;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020bc4dc;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_020bc4d8;
}
