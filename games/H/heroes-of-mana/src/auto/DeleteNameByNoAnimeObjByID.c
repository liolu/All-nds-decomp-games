/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct NameNode {
    s32 sprite;
    u32 id : 8;
    u32 unk_4_8 : 24;
    struct NameNode *next;
} NameNode;
void DeleteNoAnimeObjOnlyOne(s32);
void OS_FreeToHeap(u32, s32, void *);
extern u8 *gMessage;
void DeleteNameByNoAnimeObjByID(s32 screen, s32 listNo, u8 id) {
    NameNode **link;
    NameNode *node;
    NameNode *next;
    link = (NameNode **) (gMessage + screen * 0xd0 + 0x9c + listNo * 0x14);
    node = *link;
    while (node != 0) {
        if (id == node->id) {
            s32 sprite = node->sprite;
            next       = node->next;
            DeleteNoAnimeObjOnlyOne(sprite);
            if (node != 0) {
                OS_FreeToHeap(0, -1, node);
            }
            *link = next;
        } else {
            link = &node->next;
        }
        node = *link;
    }
}
