/* compiler: 2.0/sp1p5 -profile */
typedef struct {
    char unk_0[0x10];
    void *next;
} TransferNode;
extern void ClsTransTex2VramSub(TransferNode *);
extern void OS_FreeToHeap(int, int, void *);
void ClsTransTex2VramSub(TransferNode *node) {
    if (node) {
        if (node->next) {
            ClsTransTex2VramSub(node->next);
        }
        if (node) {
            OS_FreeToHeap(0, -1, node);
        }
    }
}
