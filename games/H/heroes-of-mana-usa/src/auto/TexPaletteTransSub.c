/* compiler: 2.0/sp1p5 -profile */
typedef struct PaletteTransfer {
    void *data;
    int addr;
    unsigned int size : 31;
    unsigned int owned : 1;
    struct PaletteTransfer *next;
} PaletteTransfer;
extern void GX_LoadTexPltt(void *, int, int);
extern void OS_FreeToHeap(int, int, void *);
void TexPaletteTransSub(PaletteTransfer *transfer) {
    if (transfer) {
        TexPaletteTransSub(transfer->next);
        GX_LoadTexPltt(transfer->data, transfer->addr, transfer->size);
        if (transfer->owned && transfer->data) {
            OS_FreeToHeap(0, -1, transfer->data);
            transfer->data = 0;
        }
        if (transfer) {
            OS_FreeToHeap(0, -1, transfer);
        }
    }
}
