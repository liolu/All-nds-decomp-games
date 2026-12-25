/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_020e0118;
extern void func_02005d84(void *, void **, s32);
extern void func_02055110(s32, s32, s32, s32, s32, s32);
extern void func_020056b8(void);

void func_02055804(void) {
    u8 *obj;
    void *tmp;
    u8 *blk;

    obj = data_020e0118;
    for (;;) {
        func_02005d84(obj + 0x98, &tmp, 1);
        blk = tmp;
        if (blk == 0) {
            break;
        }
        func_02055110(*(s32 *) (blk + 4), *(s32 *) (blk + 8), *(s32 *) (blk + 0xC), *(s32 *) (blk + 0x10),
                      *(s32 *) (blk + 0x14), *(s32 *) (blk + 0x18));
        blk[0] = 1;
    }
    func_020056b8();
}
