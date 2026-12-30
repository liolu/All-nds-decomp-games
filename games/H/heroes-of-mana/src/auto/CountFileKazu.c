/* compiler: 2.0/sp1p5 -profile */
extern int FS_SeekFile(void *, unsigned int, int);
extern void OS_FreeToHeap(int, int, void *);
extern unsigned int *OS_AllocFromHeap(int, int, int);
extern void OS_Terminate(void);
extern void FS_ReadFile(void *, unsigned int *, int);
extern unsigned int *changePosNoForOverSea(int, int *, int *);
extern int gSkanaFile;

unsigned int CountFileKazu(int depth, unsigned int *indices, ...) {
    int indexBuffer[10];
    int i;
    unsigned int *path;
    unsigned int *buf;
    unsigned int dirPos;
    unsigned int count;
    path    = changePosNoForOverSea((int) indices, &depth, indexBuffer);
    buf     = OS_AllocFromHeap(0, -1, 0x10);
    indices = path + 1;
    if (FS_SeekFile(&gSkanaFile, *path * 4 + 4, 0) == 0) {
        OS_Terminate();
    }
    FS_ReadFile(&gSkanaFile, buf, 8);
    dirPos = *buf;
    i      = 0;
    if (depth - 1 > 0) {
        do {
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
            i++;
            dirPos = *buf;
        } while (i < depth - 1);
    }
    if (FS_SeekFile(&gSkanaFile, dirPos, 0) == 0) {
        OS_Terminate();
    }
    FS_ReadFile(&gSkanaFile, buf, 4);
    count = *buf;
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    return count;
}
