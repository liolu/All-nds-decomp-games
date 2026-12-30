/* compiler: 2.0/sp1p5 -profile */
typedef struct UnitWork {
    void *buffer0;
    void *buffer1;
    int unk_8;
    int unk_C;
} UnitWork;
typedef struct ShipUnitWorks {
    unsigned char unk_0[0xEC];
    UnitWork works[4][8];
} ShipUnitWorks;
extern void OS_FreeToHeap(int, int, void *);
extern void deleteComObjByComno(void *, int);
extern ShipUnitWorks *gShipScreen;

void ReleaseUpUnit256Data(int pos, int slot) {
    void *buffer;
    buffer = gShipScreen->works[slot][pos].buffer0;
    if (buffer != 0) {
        if (buffer != 0) {
            OS_FreeToHeap(0, -1, buffer);
            gShipScreen->works[slot][pos].buffer0 = 0;
        }
        buffer = gShipScreen->works[slot][pos].buffer1;
        if (buffer != 0) {
            OS_FreeToHeap(0, -1, buffer);
            gShipScreen->works[slot][pos].buffer1 = 0;
        }
        gShipScreen->works[slot][pos].buffer0 = 0;
        gShipScreen->works[slot][pos].buffer1 = 0;
        deleteComObjByComno((unsigned char *) gShipScreen + 0x3C, slot + (pos * 4 + 0xFF42));
        gShipScreen->works[slot][pos].unk_8 = 0;
    }
}
