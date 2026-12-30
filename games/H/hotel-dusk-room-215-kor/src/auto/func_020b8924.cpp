/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020b8924 -> func_020b767c */
/* func_020b8924: this-adjusting thunk (this -= 4) of the override func_020b767c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020b767c(void);

struct ThunkB0_main_020b8924 {
    virtual void Base0Key();
};
struct ThunkB1_main_020b8924 {
    virtual void Target();
};
struct Thunk_main_020b8924 : ThunkB0_main_020b8924, ThunkB1_main_020b8924 {
    virtual void Key();
    void Target();
};

void Thunk_main_020b8924::Key() {}
