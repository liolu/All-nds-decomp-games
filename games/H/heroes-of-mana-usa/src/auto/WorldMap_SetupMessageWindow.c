/* compiler: 2.0/sp1p5 */
extern int G2_GetBG1ScrPtr();
extern int G2_GetBG1CharPtr();
extern int GetFilePosForSkana(void *, int, void *);
extern int ReadOneString(int, void *, int *);
extern void WorldMap_InitMessageSlot(int, int, int, int);
extern int data_ov111_020ec19c[];
extern int data_ov111_020ec654[];
extern int data_ov111_020f137c;
extern int data_ov111_020f1384;

int WorldMap_SetupMessageWindow(void *arg0, int arg1, int arg2, void *arg3, int arg4, void *arg5, int arg6, void *arg7,
                                void *arg8, int arg9) {
    int sp4;
    int sp0;
    int r4, a, b, n;
    data_ov111_020ec654[0] = 0x20;
    data_ov111_020ec654[1] = 0x20;
    a                      = G2_GetBG1ScrPtr();
    b                      = G2_GetBG1CharPtr();
    switch (arg4) {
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
    n                      = ReadOneString(GetFilePosForSkana(arg0, arg6, &sp0), arg3, &sp4);
    data_ov111_020ec19c[1] = a;
    data_ov111_020ec19c[0] = b;
    data_ov111_020ec19c[5] = data_ov111_020ec654[0];
    data_ov111_020ec19c[3] = arg1 + data_ov111_020f137c;
    data_ov111_020ec19c[4] = arg2 + data_ov111_020f1384;
    if (arg9 != 0) {
        data_ov111_020ec19c[3] += 1;
        data_ov111_020ec19c[4] += 9;
    }
    data_ov111_020ec19c[6] = r4;
    data_ov111_020ec19c[2] = (data_ov111_020ec19c[2] & ~0x4000) | ((unsigned int) (arg9 << 31) >> 17);
    WorldMap_InitMessageSlot(n, n + sp4, 2, 0);
    data_ov111_020f137c = 0;
    data_ov111_020f1384 = 0;
    return 0;
}
