/* compiler: 1.2/sp3  */
/* func_02022c14 from atama-de-do-kotencotenco/src/donor/func_02022c14.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
typedef struct {
    s32 size;
    u8 list[4];
} Heap;
typedef struct {
    u8 pad[8];
    s32 field8;
    M2C_UNK (*callback)(void *, s32, s32, s32);
    s32 field10;
    s32 field14;
    u8 pad2[8];
} Node;
extern M2C_UNK func_020baa08();
extern void *func_020b8b38(void *, void *);
extern M2C_UNK func_020ba9cc(Heap *);
extern M2C_UNK func_020b8ac0(void *, void *);
extern M2C_UNK func_020b8e24(s32, M2C_UNK);
void func_020ba864(Heap *heap) {
    Node *node;
    void *p;
    s32 flag;
    void *q;

    flag = 0;
    p    = func_020b8b38(&heap->list, ((void *) 0));
    if (p != ((void *) 0)) {
        do {
            q = func_020b8b38(p, ((void *) 0));
            while (q != ((void *) 0)) {
                node = q;
                if (node->callback != ((void *) 0)) {
                    node->callback((u8 *) node + 0x20, node->field8, node->field10, node->field14);
                    flag = 1;
                }
                q = func_020b8b38(p, q);
            }
            func_020b8ac0(&heap->list, p);
            p = func_020b8b38(&heap->list, ((void *) 0));
        } while (p != ((void *) 0));
    }
    func_020b8e24(heap->size, 3);
    if (flag != 0) {
        func_020baa08();
    }
    func_020ba9cc(heap);
}
