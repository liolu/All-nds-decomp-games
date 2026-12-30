/* compiler: 2.0/sp1p5 -profile */
extern void OS_FreeToHeap(int, int);
extern int deleteComObjByComnoRect(void *, int, int);
extern unsigned short *ReadShipsCompFile(int, int, unsigned int *);
extern void *gShipScreen;

int DeleteIconListWinInShip(void) {
    unsigned int mapSize;
    short *dst;
    int i;
    unsigned short *src;
    unsigned short *base;
    int flags;
    flags = *(int *) gShipScreen;
    if ((unsigned int) (flags << 29) >> 31 != 0) {
        *(int *) gShipScreen                     = flags & ~4;
        src                                      = ReadShipsCompFile(2, 3, &mapSize);
        base                                     = src;
        i                                        = 0;
        *((unsigned char *) gShipScreen + 0x34E) = (*((unsigned char *) gShipScreen + 0x34E) & ~1) | 1;
        dst                                      = *(short **) ((unsigned char *) gShipScreen + 0x350);
        if ((int) (mapSize + (mapSize >> 31)) >> 1 > 0) {
            do {
                if (*src & 0x3FF) {
                    *dst = 0;
                }
                i += 1;
                src += 1;
                dst += 1;
            } while (i < (int) mapSize / 2);
        }
        if (base != 0) {
            OS_FreeToHeap(0, -1);
        }
        return deleteComObjByComnoRect((unsigned char *) gShipScreen + 0x3C, 0xFF05, 0xFF31);
    }
    return flags;
}
