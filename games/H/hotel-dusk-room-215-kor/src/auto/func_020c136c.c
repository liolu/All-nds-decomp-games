/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

typedef struct {
    u32 lockFlag;
    u16 ownerId;
    volatile u16 extension;
} LockWord;

void func_020c1508();
void func_020c1484();
void func_020c36b0();
void WaitByLoop();
/* a static of the function in the SDK: const, so that no other pointer may reach it */
extern const s32 data_021fa05c;

void func_020c136c(void) {
    LockWord *lock;

    if (data_021fa05c != 0) {
        return;
    }
    *(s32 *) &data_021fa05c             = 1;
    ((LockWord *) 0x027FFFF0)->lockFlag = 0;
    func_020c1484(0x7E, (LockWord *) 0x027FFFF0, 0);
    lock = (LockWord *) 0x027FFFF0;
    while (lock->extension != 0) {
        WaitByLoop(0x400);
    }
    *(u32 *) 0x027FFFB0 = 0xFFFFFFFF;
    *(u32 *) 0x027FFFB4 = 0xFFFF0000;
    func_020c36b0(0, 0x027FFFC0, 0x28);
    *(volatile u16 *) 0x04000204 |= 0x800;
    *(volatile u16 *) 0x04000204 |= 0x80;
    func_020c1508(0x7E, (LockWord *) 0x027FFFF0, 0);
    func_020c1484(0x7F, (LockWord *) 0x027FFFF0, 0);
}
