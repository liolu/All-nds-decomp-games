/* compiler: 2.0/sp1p5 -profile */
extern int FS_SeekFile(void *, unsigned int, int);
extern void OS_FreeToHeap(int, int, void *);
extern unsigned int *OS_AllocFromHeap(int, int, int);
extern void OS_Terminate(void);
extern void FS_ReadFile(void *, unsigned int *, int);
extern int gSkanaFile;

unsigned int CountFileKazu(int count, unsigned int *indices) {
    int i;
    unsigned int *buf;
    unsigned int dirPos;
    unsigned int count2;
    buf = OS_AllocFromHeap(0, -1, 0x10);
    if (FS_SeekFile(&gSkanaFile, *indices++ * 4 + 4, 0) == 0) {
        OS_Terminate();
    }
    FS_ReadFile(&gSkanaFile, buf, 8);
    dirPos = *buf;
    for (i = 0; i < count - 1; i++) {
        if (FS_SeekFile(&gSkanaFile, dirPos, 0) == 0) {
            OS_Terminate();
        }
        FS_ReadFile(&gSkanaFile, buf, 4);
        if (*buf <= *indices) {
            *indices = 0;
        }
        if (FS_SeekFile(&gSkanaFile, dirPos + (*indices++ * 4 + 4), 0) == 0) {
            OS_Terminate();
        }
        FS_ReadFile(&gSkanaFile, buf, 8);
        dirPos = *buf;
    }
    if (FS_SeekFile(&gSkanaFile, dirPos, 0) == 0) {
        OS_Terminate();
    }
    FS_ReadFile(&gSkanaFile, buf, 4);
    count2 = *buf;
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    return count2;
}
