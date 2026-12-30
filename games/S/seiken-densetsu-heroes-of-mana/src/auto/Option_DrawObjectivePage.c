struct BF {
    unsigned pad : 17;
    unsigned f : 1;
};
struct S {
    char p0[8];
    int x;
    char pad[0x85C - 12];
    struct BF bf;
};
extern struct S sOptionWork;
extern short sOptionObjectiveMsgsMain[];
extern short sOptionObjectiveMsgsSub[];
void Option_CopyMainOam(int, int);
void Option_ClearOamBuffer(void);
void Option_DrawAnimCell(int, int, int, int);
void Option_DrawPageHeader(void);
void Option_DrawObjectiveTexts(int);
void Option_DrawObjectivePage(void) {
    int i;
    int y;
    sOptionWork.x = 1;
    Option_ClearOamBuffer();
    Option_DrawPageHeader();
    y = 0x30;
    for (i = 0; i < 2; i++) {
        if (sOptionObjectiveMsgsMain[i] != 0) {
            Option_DrawAnimCell(0x14, y, 0x18, 0);
        }
        y += 0x18;
    }
    y = 0x68;
    for (i = 0; i < 4; i++) {
        if (sOptionObjectiveMsgsSub[i] != 0) {
            Option_DrawAnimCell(0x14, y, 0x19, 0);
        }
        y += 0x18;
    }
    Option_CopyMainOam(0, 0x400);
    if (sOptionWork.bf.f == 0) {
        return;
    }
    sOptionWork.bf.f = 0;
    Option_DrawObjectiveTexts(0);
}
