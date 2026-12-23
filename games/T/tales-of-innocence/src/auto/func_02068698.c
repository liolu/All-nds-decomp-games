/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_02068698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 temp_r4;
    s32 temp_r6;

    spC     = arg0;
    temp_r4 = arg2 + 1;
    sp10    = arg2;
    func_020138dc(arg1, 1, temp_r4 * 3, 0x96U, 4, 2, 4);
    func_020138dc(arg0, 1, temp_r4 * 3, (u16) ((arg3 * 8) + 0xE6), 4, 2, arg3 + 5);
    func_020138dc(arg1, 0x11, temp_r4 * 3, (u16) ((6 * arg3) + 0x9E), 3, 2, 4);
    func_020138dc(arg1, 7, temp_r4 * 3, 0x63U, 3, 1, 4);
    func_020138dc(arg1, 0xA, temp_r4 * 3, (u16) ((sp10 * 2) + 0x116), 2, 1, 3);
    sp14 = sp10 * 3;
    func_020138dc(arg1, 7, sp14 + 4, 0x66U, 3, 1, 4);
    func_020138dc(arg1, 0xA, sp14 + 4, (u16) ((sp10 * 4) + 0x122), 4, 1, 3);
    func_020138dc(arg1, 0xD, temp_r4 * 3, 0x69U, 3, 1, 4);
    func_020138dc(arg1, 0x15, temp_r4 * 3, 0x6CU, 2, 1, 4);
    temp_r6 = sp10 * 5;
    func_020138dc(arg1, 0x1A, temp_r4 * 3, (u16) (temp_r6 + 0x13A), 2, 1, 3);
    func_020138dc(arg1, 0x1C, temp_r4 * 3, 0x95U, 1, 1, 4);
    func_020138dc(arg1, 0x1D, temp_r4 * 3, (u16) (temp_r6 + 0x158), 2, 1, 3);
    func_020138dc(arg1, 0x15, sp14 + 4, 0x6EU, 2, 1, 4);
    func_020138dc(arg1, 0x1A, sp14 + 4, (u16) (temp_r6 + 0x176), 2, 1, 3);
    func_020138dc(arg1, 0x1C, sp14 + 4, 0x95U, 1, 1, 4);
    func_020138dc(arg1, 0x1D, sp14 + 4, (u16) (temp_r6 + 0x194), 2, 1, 3);
}
