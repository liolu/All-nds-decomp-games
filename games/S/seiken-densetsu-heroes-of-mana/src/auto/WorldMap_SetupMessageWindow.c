/* compiler: 2.0/sp1p5 */
extern int G2_GetBG1ScrPtr();
extern int G2_GetBG1CharPtr();
extern int GetFilePosForSkana(void *, int, void *);
extern int ReadOneString(int, void *, int *);
extern void WorldMap_InitMessageSlot(int, int, int, int);
extern int data_ov111_020e72bc[];
extern int data_ov111_020e7774[];
extern int data_ov111_020ec49c;
extern int data_ov111_020ec4a4;

int WorldMap_SetupMessageWindow(void *arg0, int arg1, int arg2, void *arg3, int arg4, void *arg5, int arg6, void *arg7,
                                void *arg8, int arg9) {
    int sp4;
    int sp0;
    int r4, a, b, n;
    data_ov111_020e7774[0] = 0x40;
    data_ov111_020e7774[1] = 0x40;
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
    data_ov111_020e72bc[1] = a;
    data_ov111_020e72bc[0] = b;
    data_ov111_020e72bc[5] = data_ov111_020e7774[0];
    data_ov111_020e72bc[3] = arg1 + data_ov111_020ec49c;
    data_ov111_020e72bc[4] = arg2 + data_ov111_020ec4a4;
    if (arg9 != 0) {
        data_ov111_020e72bc[3] += 1;
        data_ov111_020e72bc[4] += 9;
    }
    data_ov111_020e72bc[6] = r4;
    data_ov111_020e72bc[2] = (data_ov111_020e72bc[2] & ~0x4000) | ((unsigned int) (arg9 << 31) >> 17);
    WorldMap_InitMessageSlot(n, n + sp4, 2, 0);
    data_ov111_020ec49c = 0;
    data_ov111_020ec4a4 = 0;
    return 0;
}
