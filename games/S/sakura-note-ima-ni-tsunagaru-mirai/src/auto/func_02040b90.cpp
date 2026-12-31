/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Item;

struct Obj {
    virtual ~Obj();
    u8 pad[0x374];
    u8 *unk_378;
};

extern "C" {
void func_0200dc40(void *);
void func_0200dcc4(void *);
Obj *func_02017904(void *, Obj *);
Obj *func_0201791c(void *, Obj *);
void func_020178a4(void *, Obj *);
s32 func_020597dc(Obj *);
s32 func_0202f820(void *, s32);
void func_0202f8cc(void *);
void func_01ffebc8();

void func_02040b90(u8 *arg0) {
    for (;;) {
        Obj *cur;

        func_0200dc40(arg0 + 4);
        cur = func_02017904(arg0 + 0x1C, 0);
        while (cur != 0) {
            if (func_020597dc(cur) == 1 && func_0202f820(arg0 + 0x28, *(s32 *) (cur->unk_378 + 0xC84)) == 0) {
                Obj *next = func_0201791c(arg0 + 0x1C, cur);
                func_020178a4(arg0 + 0x1C, cur);
                delete cur;
                cur = next;
            }
            cur = func_02017904(arg0 + 0x1C, cur);
        }
        func_0202f8cc(arg0 + 0x28);
        func_0200dcc4(arg0 + 4);
        func_01ffebc8();
    }
}
}
