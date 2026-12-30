/* compiler: 1.2/sp3 */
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
extern u8 data_ov123_020dae14;
extern u8 data_ov123_020dae24;
extern u8 data_ov123_020dae44;

s32 gpiProcessSearches(Ctx **connection) {
    Ctx *iconnection;
    Node **searches;
    Node *operation;
    s32 searchCount;
    s32 i;
    s32 j;
    s32 result;
    Obj *search;

    iconnection = *connection;
    searchCount = 0;
    if (iconnection->count > 0) {
        searches = DWCi_GsMalloc(iconnection->count * 4);
        if (searches == 0) {
            gpiSetErrorString(connection, &data_ov123_020dae14);
            return 1;
        }
        operation = iconnection->head;
        if (operation != NULL) {
            do {
                if (operation->type == 3 && operation->f14 != 5 && operation->obj->mark == 0) {
                    if (searchCount >= iconnection->count) {
                        __msl_assertion_failed(&data_ov123_020dae24, &data_ov123_020dae44, 0, 0x563);
                    }
                    searches[searchCount] = operation;
                    searchCount++;
                    operation->obj->mark = 1;
                }
                operation = operation->next;
            } while (operation != NULL);
        }
        i = 0;
        if (searchCount > 0) {
            do {
                result = gpiProcessSearch(connection, searches[i]);
                if (result != 0) {
                    searches[i]->f1c = result;
                }
                i++;
            } while (i < searchCount);
        }
        i = 0;
        if (searchCount > 0) {
            do {
                search       = searches[i]->obj;
                search->mark = 0;
                if (search->f140 != 0) {
                    gpiRemoveOperation(connection, searches[i]);
                }
                i++;
            } while (i < searchCount);
        }
        DWCi_GsFree(searches);
    }
    return 0;
}
