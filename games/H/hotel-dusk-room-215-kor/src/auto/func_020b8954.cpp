/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020b8954 -> func_020b767c */
/* func_020b8954: this-adjusting thunk (this -= 672) of the override func_020b767c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020b767c(void);

struct ThunkB0_main_020b8954 {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_main_020b8954 {
    virtual void Target();
};
struct Thunk_main_020b8954 : ThunkB0_main_020b8954, ThunkB1_main_020b8954 {
    virtual void Key();
    void Target();
};

void Thunk_main_020b8954::Key() {}
