#include "dsprotect.h"
#include "m2c.h"

s32 func_020c1670(void);
void func_020c16d8(u16 lockId);
void func_020ca534(u16 lockId);
void func_020ca550(u16 lockId);

typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;

void func_020cd57c(void *dest, u32 addr, s32 size) {
    u8 command[8];
    u32 base;
    vu8 *card;
    u32 output;
    u16 lockId;
    s32 offset;
    s32 i;
    s32 control;
    u16 exmemcnt;

    base = 1;
    base <<= 26;
    lockId = func_020c1670();
    func_020ca534(lockId);
    // clang-format off
    ENCRYPTED_START(0xEB005FDF)
    // clang-format on
    card                     = (vu8 *) (base + 0x1A8);
    exmemcnt                 = *(vu16 *) (base + 0x204);
    *(vu16 *) (base + 0x204) = *(vu16 *) (base + 0x204) & ~0x800;
    control                  = (*(vs32 *) 0x027FFE60 & ~0x7000000) | 0xA1000000;
    offset                   = 0 - (addr & 0x1FF);
    while (*(vu32 *) (base + 0x1A4) & 0x80000000) {
    }
    *(vu8 *) (base + 0x1A1) = 0x80;
    for (i = 0; i < 8; i++) {
        command[i] = card[i];
    }
    addr += offset;
    while (offset < size) {
        card[0]                  = 0xB7;
        card[1]                  = addr >> 24;
        card[2]                  = addr >> 16;
        card[3]                  = addr >> 8;
        card[4]                  = addr;
        card[5]                  = 0;
        card[6]                  = 0;
        card[7]                  = 0;
        *(vu32 *) (base + 0x1A4) = control;
        do {
            if (*(vu32 *) (base + 0x1A4) & 0x800000) {
                output = *(vu32 *) (base + 0x100010);
                if (offset >= 0 && offset < size) {
                    *(u32 *) ((u32) dest + offset) = output;
                }
                offset += 4;
            }
        } while (*(vu32 *) (base + 0x1A4) & 0x80000000);
        addr += 0x200;
    }
    for (i = 0; i < 8; i++) {
        card[i] = command[i];
    }
    *(vu16 *) (base + 0x204) = exmemcnt;
    // clang-format off
    ENCRYPTED_END(0xEB005FDF)
    // clang-format on
    func_020ca550(lockId);
    func_020c16d8(lockId);
}
