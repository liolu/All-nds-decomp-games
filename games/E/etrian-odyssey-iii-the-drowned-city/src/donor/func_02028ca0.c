/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b99d4 from z148-crazy-machines/src/donor/func_020b99d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef struct MBlock {
    u16 value;
    u16 flags;
    int size;
    struct MBlock *previous;
    struct MBlock *next;
} MBlock;
typedef struct MBlockList {
    MBlock *first;
    char *end;
} MBlockList;
MBlock *func_02028ca0(MBlockList *list, u16 value) {
    MBlock *block = list->first;
    char *end     = list->end;

    block->value    = value;
    block->flags    = 0;
    block->size     = end - ((char *) block + sizeof(MBlock));
    block->previous = 0;
    block->next     = 0;
    return block;
}
