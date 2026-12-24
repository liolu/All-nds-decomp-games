/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021ff874(u32 arg0) {
    unsigned long new_var;
    return (((new_var = (0xFF000000U >> 0x10) & (arg0 >> 8)) | ((u8) (arg0 >> 0x18))) | ((0xFF000000U >> 8) & (arg0 << 8))) |
           ((arg0 << 0x18) & 0xFF000000);
}
