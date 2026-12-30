/* compiler: 2.0/sp1p5 -profile */
extern void OS_FreeToHeap(int, int, void *);
extern void *gTrsGameWork;
void TrsGameWorkRelease(void) {
    if (gTrsGameWork != 0) {
        OS_FreeToHeap(0, -1, gTrsGameWork);
        gTrsGameWork = 0;
    }
}
