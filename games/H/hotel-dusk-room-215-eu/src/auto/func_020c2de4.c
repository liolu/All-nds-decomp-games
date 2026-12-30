/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

typedef struct {
    u32 lockFlag;
    u16 ownerId;
    volatile u16 extension;
} LockWord;

void func_020c2ce0();
void func_020c2d80();
void func_020c5a68();
void WaitByLoop();
extern s32 data_021fcb38;

void func_020c2de4(void) {
    LockWord *lock;

    if (data_021fcb38 != 0) {
        return;
    }
    data_021fcb38                       = 1;
    ((LockWord *) 0x027FFFF0)->lockFlag = 0;
    func_020c2d80(0x7E, (LockWord *) 0x027FFFF0, 0);
    lock = (LockWord *) 0x027FFFF0;
    while (lock->extension != 0) {
        WaitByLoop(0x400);
    }
    *(u32 *) 0x027FFFB0 = 0xFFFFFFFF;
    *(u32 *) 0x027FFFB4 = 0xFFFF0000;
    func_020c5a68(0, 0x027FFFC0, 0x28);
    *(volatile u16 *) 0x04000204 |= 0x800;
    *(volatile u16 *) 0x04000204 |= 0x80;
    func_020c2ce0(0x7E, (LockWord *) 0x027FFFF0, 0);
    func_020c2d80(0x7F, (LockWord *) 0x027FFFF0, 0);
}
