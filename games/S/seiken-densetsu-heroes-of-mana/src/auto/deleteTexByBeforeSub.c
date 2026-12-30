/* compiler: 2.0/sp1p5 -profile */

typedef struct TexNode {
    int tex;
    struct TexNode *next;
} TexNode;

extern void ReleaseTexAreaOne(int);
extern void OS_FreeToHeap(int, int, void *);
void deleteTexByBeforeSub(TexNode *node) {
    if (node) {
        if (node->next) {
            deleteTexByBeforeSub(node->next);
        }
        ReleaseTexAreaOne(node->tex);
        if (node) {
            OS_FreeToHeap(0, -1, node);
        }
    }
}
