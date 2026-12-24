/* compiler: 2.0/sp1p5  */
/* func_0200d3bc from city-life-ds/src/auto/func_0200d3bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02000b9c(s32);
extern M2C_UNK func_02005480(void *);
extern M2C_UNK func_020054e8(void *);
extern M2C_UNK _Z24InvalidateDataCacheRangePKvj(void *, u32);
extern M2C_UNK func_02005bd8(void *, u32);
extern M2C_UNK _Z16DrainWriteBufferv();
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern M2C_UNK func_020078ec(void *, void *, u32);
extern u32 func_0200ce58();
extern s32 func_0200d734(void *, s32, s32);
void func_0200cb98(void *arg0) {
    s32 temp_r4_2;
    s32 temp_r5;
    M2C_UNK (*temp_r6_2)(s32);
    s32 temp_r10;
    u32 temp_r4;
    u32 var_r5;
    void *temp_r6;
    s32 temp_r7;
    u32 temp_r0;
    u32 var_r8;

    temp_r7  = (*(volatile s32 *) ((s8 *) (arg0) + (0x2C)));
    temp_r4  = (*(volatile u32 *) ((s8 *) (arg0) + (0x34)));
    temp_r10 = (*(volatile s32 *) ((s8 *) (arg0) + (0x30)));
    var_r5   = 0x100;
    func_02000b9c(0x2000BC4);
    if (temp_r7 == 0xB) {
        var_r5 = func_0200ce58();
    }
    temp_r6 = arg0 + 0x120;
loop_3:
    var_r8 = (*(volatile u32 *) ((s8 *) (arg0) + (0x24)));
    if (var_r5 < var_r8) {
        var_r8 = var_r5;
    }
    (*(u32 *) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x14))) = var_r8;
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & 0x40) {
        (*(volatile s32 *) ((s8 *) (arg0) + (0x114))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & ~0x40);
        (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0))) = 7;
    } else {
        switch (temp_r4) {
            default:
                break;
            case 0:
                _Z24InvalidateDataCacheRangePKvj(temp_r6, var_r8);
                (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0xC))) =
                    (void *) (*(void **) ((s8 *) (arg0) + (0x1C)));
                (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x10))) = temp_r6;
                break;
            case 1:
            case 2:
                func_020078ec((*(void **) ((s8 *) (arg0) + (0x1C))), temp_r6, var_r8);
                func_02005bd8(temp_r6, var_r8);
                _Z16DrainWriteBufferv();
                (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0xC))) = temp_r6;
                (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x10))) =
                    (void *) (*(void **) ((s8 *) (arg0) + (0x20)));
                break;
            case 3:
                (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0xC))) =
                    (void *) (*(void **) ((s8 *) (arg0) + (0x1C)));
                (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x10))) =
                    (void *) (*(void **) ((s8 *) (arg0) + (0x20)));
                break;
        }
        if (func_0200d734(arg0, temp_r7, temp_r10) != 0) {
            if (temp_r4 == 2) {
                if (func_0200d734(arg0, 9, 1) != 0) {
                    goto block_23;
                }
            } else {
                if (temp_r4 == 0) {
                    func_020078ec(temp_r6, (*(void **) ((s8 *) (arg0) + (0x20))), var_r8);
                }
            block_23:
                (*(void **) ((s8 *) (arg0) + (0x1C)))        = (void *) ((*(void **) ((s8 *) (arg0) + (0x1C))) + var_r8);
                (*(void **) ((s8 *) (arg0) + (0x20)))        = (void *) ((*(void **) ((s8 *) (arg0) + (0x20))) + var_r8);
                temp_r0                                      = (*(volatile u32 *) ((s8 *) (arg0) + (0x24))) - var_r8;
                (*(volatile u32 *) ((s8 *) (arg0) + (0x24))) = temp_r0;
                if (temp_r0 != 0) {
                    goto loop_3;
                }
            }
        }
    }
    temp_r6_2                                     = (*(M2C_UNK(**)(s32))((s8 *) (arg0) + (0x38)));
    temp_r5                                       = (*(volatile s32 *) ((s8 *) (arg0) + (0x3C)));
    temp_r4_2                                     = _Z20DisableIRQInterruptsv();
    (*(volatile s32 *) ((s8 *) (arg0) + (0x114))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & ~0x4C);
    func_02005480(arg0 + 0x10C);
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & 0x10) {
        func_020054e8(arg0 + 0x44);
    }
    _Z20SetIRQInterruptStatei(temp_r4_2);
    if (temp_r6_2 == ((void *) 0)) {
        return;
    }
    temp_r6_2(temp_r5);
}
