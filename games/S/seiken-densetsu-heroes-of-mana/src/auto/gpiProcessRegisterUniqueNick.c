/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Q {
    s32 a;
    s32 b;
} Q;
s32 strncmp(s32, void *, s32);
s32 gpiAddCallback(s32, Q, s32 *, void *, s32);
void gpiCallErrorCallback(s32, s32, s32);
void gpiRemoveOperation(s32, void *);
void gpiSetErrorString(s32, void *);
void gpiSetError(s32, s32, void *);
s32 gpiCheckForError(s32, s32, s32);
s32 *DWCi_GsMalloc(s32);
extern u8 data_ov123_020d6a80[];
extern u8 data_ov123_020d6a88[];
extern u8 data_ov123_020d6ab8[];

s32 gpiProcessRegisterUniqueNick(s32 arg0, u8 *arg1, s32 arg2) {
    Q q;
    s32 *p;
    s32 r;
    s32 z;

    if (gpiCheckForError(arg0, arg2, 1) != 0) {
        return 4;
    }
    if (strncmp(arg2, data_ov123_020d6a80, 4) != 0) {
        gpiSetError(arg0, 1, data_ov123_020d6a88);
        gpiCallErrorCallback(arg0, 3, 1);
        return 3;
    }
    q = *(Q *) (arg1 + 0xC);
    if (q.a != 0) {
        p = DWCi_GsMalloc(4);
        if (p == NULL) {
            gpiSetErrorString(arg0, data_ov123_020d6ab8);
            return 1;
        }
        *p = 0;
        r  = gpiAddCallback(arg0, q, p, arg1, 0);
        if (r != 0) {
            return r;
        }
    }
    gpiRemoveOperation(arg0, arg1);
    return 0;
}
