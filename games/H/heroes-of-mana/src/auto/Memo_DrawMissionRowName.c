/* compiler: 2.0/sp1p5 */
extern unsigned short sMemoMissionList[];
extern unsigned char sMemoMissionNameCache[];
extern int sMemoWork[];
extern unsigned char sMemoRowNameOam[];
void Memo_ClearRowNameOam(int);
void Memo_UpdateFrame();
void Memo_DrawMainScreen();
void Memo_DrawMissionNameObj(int, int, int, int, int, void *);
void Memo_DrawMissionRowName(int a0, int a1, int a2) {
    int idx;
    unsigned int v;
    idx          = (((unsigned char *) sMemoMissionList)[0x10D] + a0) % 12;
    v            = (unsigned int) (sMemoMissionList[(((unsigned char *) sMemoMissionList)[0x10D] + a0)] << 19) >> 24;
    sMemoWork[2] = idx * 32 + 0x550;
    if (v == sMemoMissionNameCache[idx]) {
        return;
    }
    Memo_ClearRowNameOam(idx);
    if (a1 == 1) {
        Memo_UpdateFrame();
    }
    idx                        = (((unsigned char *) sMemoMissionList)[0x10D] + a0) % 12;
    sMemoWork[2]               = idx * 32 + 0x550;
    sMemoMissionNameCache[idx] = v;
    idx                        = (((unsigned char *) sMemoMissionList)[0x10D] + a0) % 12;
    Memo_DrawMissionNameObj(0, 0, v, 0, a2, sMemoRowNameOam + idx * 64);
    if (a1 != 2) {
        return;
    }
    Memo_DrawMainScreen();
}