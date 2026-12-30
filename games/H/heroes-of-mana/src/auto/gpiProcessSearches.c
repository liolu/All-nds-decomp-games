/* compiler: 1.2/sp3 */
/* near start: 12 diffs with profile "1.2/sp3" */
#include "m2c.h"
typedef struct {
    u8 pad[0x13C];
    s32 mark;
    s32 f140;
} Obj;
typedef struct Node {
    s32 type;
    Obj *obj;
    u8 pad[0xC];
    s32 f14;
    u8 pad2[4];
    s32 f1c;
    struct Node *next;
} Node;
typedef struct {
    u8 pad[0x210];
    s32 count;
    u8 pad2[0x210];
    Node *head;
} Ctx;
void __msl_assertion_failed(void *, void *, s32, s32);
void gpiRemoveOperation(Ctx **, Node *);
s32 gpiProcessSearch(Ctx **, Node *);
void gpiSetErrorString(Ctx **, void *);
void DWCi_GsFree(void *);
void *DWCi_GsMalloc(s32);
extern u8 data_ov123_020dae34;
extern u8 data_ov123_020dae44;
extern u8 data_ov123_020dae64;

s32 gpiProcessSearches(Ctx **arg0) {
    Ctx *c;
    Node **arr;
    Node *n;
    s32 cnt;
    s32 i;
    s32 j;
    s32 r;
    Obj *o;

    c   = *arg0;
    cnt = 0;
    if (c->count > 0) {
        arr = DWCi_GsMalloc(c->count * 4);
        if (arr == 0) {
            gpiSetErrorString(arg0, &data_ov123_020dae34);
            return 1;
        }
        n = c->head;
        if (n != NULL) {
            do {
                if (n->type == 3 && n->f14 != 5 && n->obj->mark == 0) {
                    if (cnt >= c->count) {
                        __msl_assertion_failed(&data_ov123_020dae44, &data_ov123_020dae64, 0, 0x563);
                    }
                    arr[cnt] = n;
                    cnt++;
                    n->obj->mark = 1;
                }
                n = n->next;
            } while (n != NULL);
        }
        i = 0;
        if (cnt > 0) {
            do {
                r = gpiProcessSearch(arg0, arr[i]);
                if (r != 0) {
                    arr[i]->f1c = r;
                }
                i++;
            } while (i < cnt);
        }
        i = 0;
        if (cnt > 0) {
            do {
                o       = arr[i]->obj;
                o->mark = 0;
                if (o->f140 != 0) {
                    gpiRemoveOperation(arg0, arr[i]);
                }
                i++;
            } while (i < cnt);
        }
        DWCi_GsFree(arr);
    }
    return 0;
}
