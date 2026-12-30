/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef short s16;
typedef struct FixedSprite FixedSprite;
struct FixedSprite {
    u8 unk_0[4];
    s16 charNo;
    s16 charCount;
    u8 unk_8[3];
    u8 screen : 1;
    u8 unk_B_1 : 3;
    u8 sharedChars : 1;
    u8 unk_B_5 : 3;
    u8 unk_C[0x14];
    FixedSprite *next;
};
void ResetVramMapX(int, int, int);
void OS_FreeToHeap(int, int, void *);
void DeleteNoAnimeObjOnlyOneSub(FixedSprite **link, FixedSprite *target) {
    FixedSprite *sprite = *link;
    if (sprite != 0) {
        if (sprite == target) {
            *link = sprite->next;
            if (!target->sharedChars) {
                ResetVramMapX(target->charNo, target->charCount, target->screen);
            }
            if (target != 0) {
                OS_FreeToHeap(0, -1, target);
            }
        } else if (sprite->next != 0) {
            DeleteNoAnimeObjOnlyOneSub(&sprite->next, target);
        }
    }
}
