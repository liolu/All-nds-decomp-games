/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

s32 func_020c2e48();
void func_01ff9de0();
void func_020c23f8();
void func_020c2404();
void func_020c24c0();
void func_020c24fc();
void func_020c2e5c();

void func_01ff9d38(void) {
    u32 base = *(u32 *) 0x027FFC2C;
    u32 source;
    u32 dest;
    u32 size;
    u32 source2;
    u32 dest2;
    u32 size2;
    s32 enabled;
    if (base >= 0x8000) {
        func_01ff9de0(base, 0x027FFE00, 0x160);
    }
    source  = *(u32 *) 0x027FFE20;
    dest    = *(u32 *) 0x027FFE28;
    size    = *(u32 *) 0x027FFE2C;
    source2 = *(u32 *) 0x027FFE30;
    dest2   = *(u32 *) 0x027FFE38;
    size2   = *(u32 *) 0x027FFE3C;
    enabled = func_020c2e48();
    func_020c2404();
    func_020c23f8();
    func_020c2e5c(enabled);
    func_020c24fc();
    func_020c24c0();
    source += base;
    source2 += base;
    if (source < 0x8000) {
        u32 skip = 0x8000 - source;
        dest += skip;
        size -= skip;
        source = 0x8000;
    }

    func_01ff9de0(source, dest, size);
    func_01ff9de0(source2, dest2, size2);
}
