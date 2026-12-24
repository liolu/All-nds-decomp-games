/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200446c();
s32 func_0200d5d0();
void func_0200e678();
s32 func_0200e620();
extern M2C_UNK data_02154c48;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_027e019c;
typedef struct {
    u16 f : 15;
} BF_u16_0_15;
void func_0200d844(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    int new_var;
    s32 temp_r3;
    u32 temp_r6;
    u32 temp_r6_2;
    sp8 = arg2;
    if (arg3 != 0) {
        func_0200446c((s32) (&data_021726e0), arg3);
    }
    new_var = 0x17;
    if (((BF_u16_0_15 *) (((s8 *) arg1) + 0))->f != 0) {
        func_0200e678((s32) (&data_027e019c), *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x14)))) + 8)),
                      func_0200d5d0((s32) (arg1 + 4), *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x14)))) + 0xC))),
                      (s32) ((u16) ((*((u16 *) (((s8 *) arg1) + 0))) * 2)), 0, 0);
    }
    temp_r3 = (*((u16 *) (((s8 *) arg1) + 2))) << 0x10;
    temp_r6 = ((u32) (0x1C000000 & temp_r3)) >> 0x1A;
    if (temp_r6 == 5) {
        temp_r6_2 = ((u32) ((8 << (((u32) ((0x1C000000U >> 3) & temp_r3)) >> new_var)) *
                            (8 << (((u32) ((0x1C000000U >> 6) & temp_r3)) >> 0x14)))) >>
                    2;
        func_0200e678((s32) (&data_027e019c), *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x10)))) + 8)),
                      (s32) ((arg1 + 4) + (((u32) ((*((u16 *) (((s8 *) arg1) + 0))) << 0x11)) >> 0xF)), (s32) temp_r6_2, 0, 0);
        func_0200e678((s32) (&data_027e019c),
                      func_0200e620((s32) (&data_027e019c), *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x10)))) + 8))),
                      (s32) (((arg1 + 4) + (((u32) ((*((u16 *) (((s8 *) arg1) + 0))) << 0x11)) >> 0xF)) + temp_r6_2),
                      (s32) (temp_r6_2 >> 1), sp8, arg3);
        return;
    }
    func_0200e678((s32) (&data_027e019c), *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x10)))) + 8)),
                  (s32) ((arg1 + 4) + (((u32) ((*((u16 *) (((s8 *) arg1) + 0))) << 0x11)) >> 0xF)),
                  (s32) (((u32) (((8 << (((u32) ((0x1C000000U >> 6) & temp_r3)) >> 0x14)) *
                                  (8 << (((u32) (temp_r3 & (0x1C000000U >> 3))) >> new_var))) *
                                 (*((u8 *) (((s8 *) (&data_02154c48)) + temp_r6))))) >>
                         3),
                  sp8, arg3);
}
