/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

typedef struct {
    u32 lockFlag;
    u16 ownerId;
    volatile u16 extension;
} LockWord;

void func_020c0c3c();
void func_020c0cdc();
void func_020c38c0();
void WaitByLoop();
extern s32 data_021f95f8;

void func_020c0d40(void) {
    LockWord *lock;

    if (data_021f95f8 != 0) {
        return;
    }
    data_021f95f8                       = 1;
    ((LockWord *) 0x027FFFF0)->lockFlag = 0;
    func_020c0cdc(0x7E, (LockWord *) 0x027FFFF0, 0);
    lock = (LockWord *) 0x027FFFF0;
    while (lock->extension != 0) {
        WaitByLoop(0x400);
    }
    *(u32 *) 0x027FFFB0 = 0xFFFFFFFF;
    *(u32 *) 0x027FFFB4 = 0xFFFF0000;
    func_020c38c0(0, 0x027FFFC0, 0x28);
    *(volatile u16 *) 0x04000204 |= 0x800;
    *(volatile u16 *) 0x04000204 |= 0x80;
    func_020c0c3c(0x7E, (LockWord *) 0x027FFFF0, 0);
    func_020c0cdc(0x7F, (LockWord *) 0x027FFFF0, 0);
}
