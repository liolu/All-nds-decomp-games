/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct NameNode {
    s32 sprite;
    s32 unk_4;
    struct NameNode *next;
} NameNode;
extern u8 *gMessage;
extern void DeleteNoAnimeObjOnlyOne(s32);
extern void OS_FreeToHeap(u32, s32, void *);
void DeleteNameByNoAnimeObj(s32 screen, s32 listNo) {
    NameNode *node;
    NameNode *next;
    s32 listOffset   = listNo * 0x14;
    s32 windowOffset = screen * 0xd0;
    next             = *(NameNode **) (gMessage + windowOffset + 0x9c + listOffset);
    if (next != 0) {
        do {
            node = next;
            next = next->next;
            DeleteNoAnimeObjOnlyOne(node->sprite);
            if (node != 0) {
                OS_FreeToHeap(0, -1, node);
            }
        } while (next != 0);
    }
    *(NameNode **) (gMessage + windowOffset + 0x9c + listOffset) = 0;
}
