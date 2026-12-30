/* compiler: 2.0/sp1p5 */
extern int G2_GetBG1ScrPtr();
extern int G2_GetBG1CharPtr();
extern int GetFilePosForSkana(void *, int, void *);
extern int ReadOneString(int, void *, int *);
extern void WorldMap_InitMessageSlot(int, int, int, int);
extern int sWorldMapMessageWindows[];
extern int sWorldMapWork[];
extern int sWorldMapTextOffsetX;
extern int sWorldMapTextOffsetY;

int WorldMap_SetupMessageWindow(void *archiveNo, int x, int y, void *textNo, int colorMode, void *flags, int textKey,
                                void *unused, void *unused2, int isShifted) {
    int length;
    int filePos;
    int r4, a, b, n;
    sWorldMapWork[0] = 0x20;
    sWorldMapWork[1] = 0x20;
    a                = G2_GetBG1ScrPtr();
    b                = G2_GetBG1CharPtr();
    switch (colorMode) {
        case 2:
            r4 = 0xD000;
            break;
        case 4:
            r4 = 0xE000;
            break;
        default:
            r4 = 0xF000;
            break;
    }
    n                          = ReadOneString(GetFilePosForSkana(archiveNo, textKey, &filePos), textNo, &length);
    sWorldMapMessageWindows[1] = a;
    sWorldMapMessageWindows[0] = b;
    sWorldMapMessageWindows[5] = sWorldMapWork[0];
    sWorldMapMessageWindows[3] = x + sWorldMapTextOffsetX;
    sWorldMapMessageWindows[4] = y + sWorldMapTextOffsetY;
    if (isShifted != 0) {
        sWorldMapMessageWindows[3] += 1;
        sWorldMapMessageWindows[4] += 9;
    }
    sWorldMapMessageWindows[6] = r4;
    sWorldMapMessageWindows[2] = (sWorldMapMessageWindows[2] & ~0x4000) | ((unsigned int) (isShifted << 31) >> 17);
    WorldMap_InitMessageSlot(n, n + length, 2, 0);
    sWorldMapTextOffsetX = 0;
    sWorldMapTextOffsetY = 0;
    return 0;
}
