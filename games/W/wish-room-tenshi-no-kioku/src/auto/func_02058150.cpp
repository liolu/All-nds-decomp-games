/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02058150 -> func_020562c0 */
/* func_02058150: this-adjusting thunk (this -= 4) of the override func_020562c0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020562c0(void);

struct ThunkB0_main_02058150 {
    virtual void Base0Key();
};
struct ThunkB1_main_02058150 {
    virtual void Target();
};
struct Thunk_main_02058150 : ThunkB0_main_02058150, ThunkB1_main_02058150 {
    virtual void Key();
    void Target();
};

void Thunk_main_02058150::Key() {}
