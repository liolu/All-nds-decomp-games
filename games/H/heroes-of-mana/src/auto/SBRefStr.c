/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 v;
    s32 c;
} N;
extern u8 *SBRefStrHash(u8 *);
extern N *TableLookup(u8 *, s32 *);
extern s32 goastrdup(s32);
extern void TableEnter(u8 *, s32 *);
s32 SBRefStr(u8 *o, s32 key) {
    s32 s[3];
    N *r;
    s[0] = key;
    r    = TableLookup(SBRefStrHash(o), s);
    if (r != 0) {
        r->c = r->c + 1;
        return r->v;
    }
    s[0] = goastrdup(key);
    s[1] = 1;
    TableEnter(SBRefStrHash(o), s);
    return s[0];
}
