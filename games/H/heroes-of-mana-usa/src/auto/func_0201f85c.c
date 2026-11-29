typedef struct Task {
    struct Task *next;
    unsigned int busy : 1;
    unsigned int prio : 31;
    int a;
    int b;
} Task;
typedef struct Work {
    unsigned char pad[0xC0];
    Task *head;
    Task list;
} Work;
int func_0201f814(void);
void func_0200fddc(void);
unsigned int func_0200e09c(void *);
void func_0200de08(void *);
int func_0200fa98(void);
void func_0200faac(int);
extern Work *data_02041620;
void func_0201f85c(Task *task, int arg1, int arg2, unsigned int prio) {
    Work *w = data_02041620;
    int irq;
    Task *p;
    Task *n;
    if (func_0201f814() == 0) {
        func_0200fddc();
    }
    if (task->busy) {
        func_0200fddc();
    }
    if (prio > 31) {
        unsigned int cur = func_0200e09c(w);
        if (prio == 32) {
            if (cur != 0) {
                prio = cur - 1;
            } else {
                prio = 0;
            }
        } else if (prio == 33) {
            if (cur < 31) {
                prio = cur + 1;
            } else {
                prio = 31;
            }
        } else if (prio == 34) {
            prio = cur;
        } else {
            prio = 31;
        }
    }
    irq        = func_0200fa98();
    task->busy = 1;
    task->prio = prio;
    task->a    = arg1;
    task->b    = arg2;
    if (*(Task *volatile *) &w->head == 0) {
        if (task == &w->list) {
            data_02041620 = 0;
        }
        w->head = task;
        func_0200de08(w);
    } else {
        p = w->head;
        if (task == &w->list) {
            n = p->next;
            if (n != 0) {
                do {
                    p = n;
                    n = n->next;
                } while (n != 0);
            }
            p->next       = task;
            data_02041620 = 0;
        } else if (prio < p->prio) {
            w->head    = task;
            task->next = p;
        } else {
            for (; (n = p->next) != 0 && prio >= n->prio; p = n) {
            }
            task->next = n;
            p->next    = task;
        }
    }
    func_0200faac(irq);
}
