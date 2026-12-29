/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x5];
    u8 unk_07;
} Obj;

void func_0206fc08(void *);
void func_0206fcdc(void);
void func_020ff1bc(void *, s32);

void func_0206fc74(void) {
    Obj *p;
    s32 v;

    p = (Obj *) ((u8 *) &data_0213ad86);
    func_0206fc08((u8 *) p);
    v = p->unk_07;
    if (p->unk_01 == 1) {
        v = 0 - v;
    }
    func_020ff1bc((void *) 0x0400006C, v);
    p = (Obj *) ((u8 *) &data_0213ad8e);
    func_0206fc08((u8 *) p);
    v = p->unk_07;
    if (p->unk_01 == 1) {
        v = 0 - v;
    }
    func_020ff1bc((void *) 0x0400106C, v);
    func_0206fcdc();
}
