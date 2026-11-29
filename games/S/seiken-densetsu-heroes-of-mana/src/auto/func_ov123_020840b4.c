/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0xc];
    u32 t;
} E;
typedef struct {
    u8 pad[0x60];
    void *list;
} O;
extern s32 func_ov123_02076090(void *);
extern E *func_ov123_02076020(void *, s32);
extern s32 func_ov123_02084784(O *, E *);
s32 func_ov123_020840b4(O *o, u32 now) {
    s32 i;
    s32 n = func_ov123_02076090(o->list);
    for (i = 0; i < n; i++) {
        E *e = func_ov123_02076020(o->list, i);
        if (now - e->t > 1000) {
            if (func_ov123_02084784(o, e) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
