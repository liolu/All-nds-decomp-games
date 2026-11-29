/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_02008188(void *, void *);
void func_02008160(void *, void *);
void func_02007c8c(void *, void *);

void func_02007bc4(u8 *heap, u8 *obj) {
    u32 region[3];
    u8 *info = heap + 0x24;
    u8 *blk  = obj - 0x10;
    func_02008188(region, blk);
    func_02008160(info + 8, blk);
    func_02007c8c(info, region);
}
