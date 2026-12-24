/* compiler: 1.2/sp3  */
/* func_020066ec from heroes-of-mana/src/auto/func_020066ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b8cf0(M2C_UNK);
extern M2C_UNK func_020ba484;
extern M2C_UNK func_020ba4cc;
extern M2C_UNK func_020ba494;
extern M2C_UNK func_020ba438;
extern M2C_UNK func_020ba434;
extern M2C_UNK func_020ba454;
extern M2C_UNK func_020ba458;
extern M2C_UNK func_020ba4dc;
void func_020ba550(void *arg0, M2C_UNK arg1) {
    if (func_020b8cf0(arg1) == 0) {
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_020ba4dc;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020ba4cc;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020ba494;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_020ba484;
        return;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_020ba458;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020ba454;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020ba438;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x16C))) = &func_020ba434;
}
