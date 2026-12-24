/* compiler: 1.2/sp2p3  */
/* func_02066010 from children-of-mana/src/auto/func_02066010.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02096be8(s32, M2C_UNK, s32);
extern M2C_UNK func_02096c48(s32, M2C_UNK, s32);
extern M2C_UNK func_02096f50();
extern M2C_UNK func_02096fc0(s32, M2C_UNK, s32);
extern M2C_UNK func_02097124();
extern M2C_UNK func_020c85d8(s32, s32);
extern M2C_UNK func_020936b0(void *, s32, M2C_UNK);
void func_0209342c(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0_2;
    u16 temp_r0_3;

    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (8)));
    switch (arg2) {
        case 0:
            break;
        case 1:
            *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | temp_r0;
            break;
        case 2:
            *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & 0xFFCFFFEF) | temp_r0;
            break;
    }
    func_020c85d8((*(s32 *) ((s8 *) (arg0) + (0x14))), (*(s32 *) ((s8 *) (arg0) + (0x10))));
    switch (arg2) {
        case 0:
            func_02097124();
            func_02096fc0((*(s32 *) ((s8 *) (arg0) + (0x14))), arg1, (*(s32 *) ((s8 *) (arg0) + (0x10))));
            func_02096f50();
            break;
        case 1:
            func_02096c48((*(s32 *) ((s8 *) (arg0) + (0x14))), arg1, (*(s32 *) ((s8 *) (arg0) + (0x10))));
            break;
        case 2:
            func_02096be8((*(s32 *) ((s8 *) (arg0) + (0x14))), arg1, (*(s32 *) ((s8 *) (arg0) + (0x10))));
            break;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        temp_r0_2 = (*(u16 *) ((s8 *) (arg0) + (2)));
        switch ((s32) temp_r0_2) {
            case 1:
                var_r0 = 0;
                break;
            case 2:
                var_r0 = 1;
                break;
            case 4:
                var_r0 = 2;
                break;
            case 8:
                var_r0 = 3;
                break;
            case 16:
                var_r0 = 4;
                break;
            case 32:
                var_r0 = 5;
                break;
            default:
                var_r0 = 0;
                break;
        }
        (*(s32 *) ((s8 *) (arg3) + (0xC))) = var_r0;
        temp_r0_3                          = (*(u16 *) ((s8 *) (arg0) + (0)));
        switch ((s32) temp_r0_3) {
            case 1:
                var_r0_2 = 0;
                break;
            case 2:
                var_r0_2 = 1;
                break;
            case 4:
                var_r0_2 = 2;
                break;
            case 8:
                var_r0_2 = 3;
                break;
            case 16:
                var_r0_2 = 4;
                break;
            case 32:
                var_r0_2 = 5;
                break;
            default:
                var_r0_2 = 0;
                break;
        }
        (*(s32 *) ((s8 *) (arg3) + (0x10))) = var_r0_2;
    } else {
        (*(s32 *) ((s8 *) (arg3) + (0xC)))  = (s32) (*(u16 *) ((s8 *) (arg0) + (2)));
        (*(s32 *) ((s8 *) (arg3) + (0x10))) = (s32) (*(u16 *) ((s8 *) (arg0) + (0)));
    }
    (*(s32 *) ((s8 *) (arg3) + (0x14))) = (s32) (*(s32 *) ((s8 *) (arg0) + (4)));
    (*(s32 *) ((s8 *) (arg3) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (arg3) + (0x1C))) = 1;
    (*(s32 *) ((s8 *) (arg3) + (0x20))) = (s32) (*(s32 *) ((s8 *) (arg0) + (8)));
    func_020936b0(arg3, arg2, arg1);
}
