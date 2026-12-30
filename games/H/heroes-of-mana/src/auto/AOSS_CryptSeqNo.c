/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

void *_s32_div_f(s32, s32);
s32 AOSS_Malloc(void *);
void AOSS_Free(void *);
void AOSS_MakeKey(s32, void *, s32, s32, s32);
void AOSS_AddKey(void *, void *, s32);
void AOSS_Rotate(void *, s32, void *);

s32 AOSS_CryptSeqNo(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *r6;
    void *t;
    s32 i;

    r6 = (void *) AOSS_Malloc(_s32_div_f(arg1, 2));
    if (r6 == 0) {
        return ~0;
    }
    t = (void *) AOSS_Malloc((void *) arg1);
    if (t == 0) {
        AOSS_Free(r6);
        return ~0;
    }
    i = 0;
    do {
        AOSS_MakeKey(i, r6, arg1, arg2, arg3);
        AOSS_AddKey(r6, arg0, arg1);
        AOSS_Rotate(arg0, arg1, t);
        i++;
    } while (i < 2);
    AOSS_Free(r6);
    AOSS_Free(t);
    return 0;
}
