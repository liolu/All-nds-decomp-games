/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

M2C_UNK func_020b8110(u16, s16);                    /* extern */

void func_02048144(s32 arg0, s32 arg1) {
    u16 tbl[12][2];
    u16 *src;
    u16 *dst;
    u32 n;
    s32 flag;
    u16 tmp;

    src = &data_0212cba8;
    dst = (u16 *) tbl;
    n   = 0x18;
    do {
        tmp = *src;
        src++;
        n -= 1;
        *dst = tmp;
        dst++;
    } while (n != 0);
    if (((Obj *) data_027e000c)->unk_09 == 0x10) {
        flag = 1;
    } else {
        flag = 0;
    }
    func_020b8110(tbl[arg0][flag], (s16) (arg1 * 0x64));
}
