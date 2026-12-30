/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct S {
    s32 p0;
    s32 f4;
    s32 p8;
    s32 pc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
} S;
s32 FIFOGetFirst(void *);
void QEStartQuery(S *, s32);

void QueueNextQueries(S *s) {
    while (s->f10 < s->f4 && s->f1c > 0) {
        QEStartQuery(s, FIFOGetFirst(&s->f14));
    }
}
