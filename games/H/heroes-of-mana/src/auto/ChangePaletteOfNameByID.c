/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct NameNode {
    u8 **sprite;
    u32 id : 8;
    u32 unk_4_8 : 24;
    struct NameNode *next;
} NameNode;
typedef struct {
    NameNode *head;
    u8 unk_4[0x10];
} NameList;
typedef struct {
    u8 pad[0x9C];
    NameList lists[2];
    u8 rest[0xD0 - 0x9C - 0x28];
} NameWindow;
extern MessageSystem *gMessage;

void ChangePaletteOfNameByID(s32 screen, u32 id, u32 palette) {
    NameNode *node;
    s32 i;

    for (i = 0; i < 2; i++) {
        node = ((NameWindow *) gMessage)[screen].lists[i].head;
        while (node != 0) {
            if (id == node->id) {
                *(u8 *) ((u8 *) node->sprite + 0xA) = palette;
            }
            node = node->next;
        }
    }
}
