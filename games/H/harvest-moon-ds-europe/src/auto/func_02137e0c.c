#include "m2c.h"
extern u8 data_022bf078[], data_022bf07c[], data_022bf080[];
void func_02137e80(s32);
void func_02137e0c(s32 i, s32 a, s32 b) {
    *(volatile s32 *) (data_022bf078 + i * 12) = a;
    *(volatile s32 *) (data_022bf080 + i * 12) = b;
    func_02137e80(1 << (i + 3));
    *(volatile s32 *) (data_022bf07c + i * 12) = 1;
}
