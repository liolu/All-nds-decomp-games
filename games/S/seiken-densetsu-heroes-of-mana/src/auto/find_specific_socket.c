/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[8];
    u8 type;
    u8 pad9[0x28 - 9];
    s32 count;
} Ent;

Ent *find_socket(void *, s32, s32);
void dt_syn_LISTEN(void *, s32, Ent *);
void tcp_send_rst(void *, s32, s32, s32);

s32 find_specific_socket(void *arg0, s32 arg1, s32 arg2) {
    Ent *p;

    p = find_socket(arg0, arg1, arg2);
    if (p != NULL) {
        if (p->type == 1) {
            dt_syn_LISTEN(arg0, arg1, p);
        } else if (p->type == 3 || p->type == 4) {
            p->count--;
            dt_syn_LISTEN(arg0, arg1, p);
        } else {
            tcp_send_rst(arg0, arg1, arg2, 0);
        }
        return 1;
    }
    return 0;
}
