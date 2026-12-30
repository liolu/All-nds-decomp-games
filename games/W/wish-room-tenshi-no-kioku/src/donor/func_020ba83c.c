/* compiler: 1.2/sp3  */
/* func_020066ec from heroes-of-mana/src/auto/func_020066ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b8fdc(M2C_UNK);
extern M2C_UNK func_020ba770;
extern M2C_UNK func_020ba7b8;
extern M2C_UNK func_020ba780;
extern M2C_UNK func_020ba724;
extern M2C_UNK func_020ba720;
extern M2C_UNK func_020ba740;
extern M2C_UNK func_020ba744;
extern M2C_UNK func_020ba7c8;
void func_020ba83c(void *arg0, M2C_UNK arg1) {
    if (func_020b8fdc(arg1) == 0) {
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_020ba7c8;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020ba7b8;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020ba780;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_020ba770;
        return;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_020ba744;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020ba740;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020ba724;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_020ba720;
}
