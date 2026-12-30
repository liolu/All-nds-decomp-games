/* compiler: 2.0/sp1p5 -profile */
extern void *gTensouBuffers[5];
extern void OS_FreeToHeap(int, int, void *);
void ReleaseTrsData(void) {
    int i;
    for (i = 0; i < 5; i++) {
        void *p = gTensouBuffers[i];
        if (p != 0) {
            if (p != 0) {
                OS_FreeToHeap(0, -1, p);
                gTensouBuffers[i] = 0;
            }
            gTensouBuffers[i] = 0;
        }
    }
}
