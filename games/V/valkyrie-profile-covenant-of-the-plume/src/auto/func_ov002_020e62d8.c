/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e019c();
extern u8 data_020bcc00[];

s32 func_ov002_020e62d8(u8 *arg0) {
    u16 *cnt  = (u16 *) (arg0 + 0x2E);
    u8 target = *(u8 *) (*(u8 **) (data_020bcc00 + 0xA60) + 0x26C);
    u8 v;
    void *obj;
    void *sub;

    if (*cnt == target) {
        return *cnt;
    }
    if (*cnt == 0x6F) {
        *cnt = target;
    }
    if (*cnt < target) {
        *cnt = target;
    } else if (*cnt > target) {
        *cnt = *cnt - 1;
    }
    if (*cnt >= 0x64) {
        *cnt = 0x64;
    }
    func_ov002_020e019c(*(void **) (arg0 + 0x17C), *cnt);
    if (*cnt >= 2) {
        v = (u8) (((s32) *cnt - 2) / 2 + 0x14);
        if (v >= 0x45) {
            v = 0x46;
        }
        obj = *(void **) (arg0 + 0x184);
        sub = *(void **) ((u8 *) obj + 0x24);
        (*(void (**)(void *, u8))(*(s32 *) sub + 0x10))(sub, v);
        obj                          = *(void **) (arg0 + 0x184);
        *(u16 *) ((u8 *) obj + 0x1C) = 0;
        return (s32) obj;
    }
    obj                          = *(void **) (arg0 + 0x184);
    *(u16 *) ((u8 *) obj + 0x1C) = 1;
    return (s32) obj;
}
