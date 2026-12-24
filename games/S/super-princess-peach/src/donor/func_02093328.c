/* compiler: 1.2/sp2p3  */
/* func_02065f0c from children-of-mana/src/auto/func_02065f0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020967e0();
extern M2C_UNK func_0209682c(s32, M2C_UNK, s32);
extern M2C_UNK func_020968a0();
extern M2C_UNK func_020968c4();
extern M2C_UNK func_0209691c(s32, M2C_UNK, s32);
extern M2C_UNK func_02096990();
extern M2C_UNK func_02096d6c(s32, M2C_UNK, s32);
extern M2C_UNK func_02096dd4(s32, M2C_UNK, s32);
extern M2C_UNK func_02096e3c();
extern M2C_UNK func_02096e94(s32, M2C_UNK, s32);
extern M2C_UNK func_02096f08();
extern M2C_UNK func_020c85d8(s32, s32);
extern M2C_UNK func_0209367c(void *, s32, M2C_UNK);
void func_02093328(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = (*(volatile s32 *) ((s8 *) (arg0) + (0xC)));
    temp_r4 = (*(volatile s32 *) ((s8 *) (arg0) + (8)));
    func_020c85d8(temp_r5, temp_r4);
    switch (arg2) {
        case 1:
            if ((*(volatile s32 *) ((s8 *) (arg0) + (4))) != 0) {
                func_02096990();
                func_0209691c(temp_r5, arg1, temp_r4);
                func_020968c4();
            } else {
                func_02096dd4(temp_r5, arg1, temp_r4);
            }
            break;
        case 2:
            if ((*(volatile s32 *) ((s8 *) (arg0) + (4))) != 0) {
                func_020968a0();
                func_0209682c(temp_r5, arg1, temp_r4);
                func_020967e0();
            } else {
                func_02096d6c(temp_r5, arg1, temp_r4);
            }
            break;
        case 0:
            func_02096f08();
            func_02096e94(temp_r5, arg1, temp_r4);
            func_02096e3c();
            break;
    }
    (*(volatile s32 *) ((s8 *) (arg3) + (0))) = (s32) (*(volatile s32 *) ((s8 *) (arg0) + (0)));
    (*(volatile s32 *) ((s8 *) (arg3) + (4))) = (s32) (*(volatile s32 *) ((s8 *) (arg0) + (4)));
    func_0209367c(arg3, arg2, arg1);
}
