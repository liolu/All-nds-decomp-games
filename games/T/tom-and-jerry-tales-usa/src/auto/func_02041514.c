#include "m2c.h"
typedef struct {
    u8 name[0x10];
    u8 name2[0x10];
    s32 used;
} E;
extern E data_021a7784[];
extern E data_021a77a4[];
void func_02051a20(void);
void func_0205bfc8(void *, void *);
s32 func_02041514(void *arg0, void *arg1, s32 arg2) {
    s32 i;
    E *p = data_021a7784;
    for (i = 0; i < 0x40; i++, p++) {
        if (p->used == 0) {
            E *e                                       = &data_021a7784[i];
            *(s32 *) ((u8 *) data_021a77a4 + i * 0x24) = arg2;
            func_0205bfc8(e, arg0);
            func_0205bfc8(e->name2, arg1);
            return 1;
        }
    }
    func_02051a20();
    return 0;
}
