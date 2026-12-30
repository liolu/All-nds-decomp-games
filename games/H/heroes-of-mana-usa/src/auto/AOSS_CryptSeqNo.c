/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

void *_s32_div_f(s32, s32);
s32 AOSS_Malloc(void *);
void AOSS_Free(void *);
void AOSS_MakeKey(s32, void *, s32, s32, s32);
void AOSS_AddKey(void *, void *, s32);
void AOSS_Rotate(void *, s32, void *);

s32 AOSS_CryptSeqNo(void *seqNo, s32 len, s32 key, s32 keyLen) {
    void *halfBuf;
    void *buf;
    s32 i;

    halfBuf = (void *) AOSS_Malloc(_s32_div_f(len, 2));
    if (halfBuf == 0) {
        return ~0;
    }
    buf = (void *) AOSS_Malloc((void *) len);
    if (buf == 0) {
        AOSS_Free(halfBuf);
        return ~0;
    }
    i = 0;
    do {
        AOSS_MakeKey(i, halfBuf, len, key, keyLen);
        AOSS_AddKey(halfBuf, seqNo, len);
        AOSS_Rotate(seqNo, len, buf);
        i++;
    } while (i < 2);
    AOSS_Free(halfBuf);
    AOSS_Free(buf);
    return 0;
}
