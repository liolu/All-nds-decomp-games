/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} P;
typedef struct {
    s32 x;
    s32 y;
} Node;
typedef struct {
    u8 pad[0xC];
    s32 f0c;
    s32 f10;
} Arg;
s32 strncmp(void *, void *, s32);
s32 atol(void *);
s32 gpiAddCallback(void *, P, Node *, void *, s32);
void gpiCallErrorCallback(void *, s32, s32);
void gpiRemoveOperation(void *, void *);
void gpiSetErrorString(void *, void *);
void gpiSetError(void *, s32, void *);
s32 gpiValueForKey(void *, void *, void *, s32);
s32 gpiCheckForError(void *, void *, s32);
Node *DWCi_GsMalloc(s32);
extern u8 data_ov123_020dada0;
extern u8 data_ov123_020dada8;
extern u8 data_ov123_020dadd8;
extern u8 data_ov123_020dade4;

s32 gpiProcessNewProfile(void *arg0, Arg *arg1, void *arg2) {
    u8 sp10[16];
    P p;
    s32 r6;
    Node *n;
    s32 r;

    if (gpiCheckForError(arg0, arg2, 1) != 0) {
        return 4;
    }
    if (strncmp(arg2, &data_ov123_020dada0, 5) != 0) {
        gpiSetError(arg0, 1, &data_ov123_020dada8);
        gpiCallErrorCallback(arg0, 3, 1);
        return 3;
    }
    if (gpiValueForKey(arg2, &data_ov123_020dadd8, sp10, 0x10) == 0) {
        gpiSetError(arg0, 1, &data_ov123_020dada8);
        gpiCallErrorCallback(arg0, 3, 1);
        return 3;
    }
    r6 = atol(sp10);
    p  = *(P *) &arg1->f0c;
    if (p.a != 0) {
        n = DWCi_GsMalloc(8);
        if (n == NULL) {
            gpiSetErrorString(arg0, &data_ov123_020dade4);
            return 1;
        }
        n->y = r6;
        n->x = 0;
        r    = gpiAddCallback(arg0, p, n, arg1, 0);
        if (r != 0) {
            return r;
        }
    }
    gpiRemoveOperation(arg0, arg1);
    return 0;
}
