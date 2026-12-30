/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} P;
typedef struct {
    s32 v;
    P p;
    s32 c;
} St;
typedef struct {
    u8 pad;
    s8 w;
} Font;
typedef struct {
    Font *font;
    s32 (*next)(St *);
} Obj;
s32 NNSi_G2dFontGetTextHeight(Obj *o, s32 sp, s32 text) {
    s32 lines = 1;
    St st;
    P *q;
    s32 (*next)(St *);
    s32 c;
    st.v = text;
    q    = &st.p;
    text = 0;
    q->a = text;
    q->b = text;
    next = o->next;
    c    = next(&st);
    while (c != 0) {
        if (c == 10) {
            lines++;
        }
        c = next(&st);
    }
    return lines * (sp + o->font->w) - sp;
}
