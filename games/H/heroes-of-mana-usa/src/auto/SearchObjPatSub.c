/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u16 patternNo;
    u16 flags;
} PatternNode;
void *SearchObjPatSub(PatternNode **link, s32 patternNo, s32 screen) {
    PatternNode *node = *link;
    if (node == 0) {
        return 0;
    }
    if (node->patternNo == patternNo && GET_BITS((u32) node->flags, 14, 2) == screen) {
        return link;
    }
    return SearchObjPatSub((PatternNode **) ((u8 *) node + 0x14), patternNo, screen);
}
