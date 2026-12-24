/* compiler: 2.0/sp2p2  */
/* func_0204a288 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a288.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
void func_020476b8(void *arg0, void *arg1) {
    u32 temp_r1;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r1 = (*(u32 *) ((s8 *) (arg1) + (0)));
    switch (temp_r1) {
        case 0:
            temp_r0 = (*(void ***) ((s8 *) (arg0) + (8)));
            (*(M2C_UNK(**)(void **, s32))((s8 *) (*temp_r0) + (8)))(temp_r0, (*(s32 *) ((s8 *) (arg1) + (4))));
            return;
        case 1:
            temp_r0_2 = (*(void ***) ((s8 *) (arg0) + (8)));
            (*(M2C_UNK(**)(void **, s32, s32, s32))((s8 *) (*temp_r0_2) + (0xC)))(temp_r0_2, (*(s32 *) ((s8 *) (arg1) + (4))),
                                                                                  (*(s32 *) ((s8 *) (arg1) + (0x20))),
                                                                                  (*(s32 *) ((s8 *) (arg1) + (0x24))));
            return;
        case 2:
            temp_r0_3 = (*(void ***) ((s8 *) (arg0) + (8)));
            (*(M2C_UNK(**)(void **, s32, s32))((s8 *) (*temp_r0_3) + (0x10)))(temp_r0_3, (*(s32 *) ((s8 *) (arg1) + (8))),
                                                                              (*(s32 *) ((s8 *) (arg1) + (0xC))));
            return;
        case 3:
            temp_r0_4 = (*(void ***) ((s8 *) (arg0) + (8)));
            (*(M2C_UNK(**)(void **, s32, s32))((s8 *) (*temp_r0_4) + (0x14)))(temp_r0_4, (*(s32 *) ((s8 *) (arg1) + (0x10))),
                                                                              (*(s32 *) ((s8 *) (arg1) + (0x14))));
            return;
        case 4:
            temp_r0_5 = (*(void ***) ((s8 *) (arg0) + (8)));
            (*(M2C_UNK(**)(void **, s32, s32))((s8 *) (*temp_r0_5) + (0x18)))(temp_r0_5, (*(s32 *) ((s8 *) (arg1) + (0x18))),
                                                                              (*(s32 *) ((s8 *) (arg1) + (0x1C))));
            return;
    }
}
