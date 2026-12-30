/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020b73ec -> func_020b60f8 */
/* func_020b73ec: this-adjusting thunk (this -= 672) of the override func_020b60f8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020b60f8(void);

struct ThunkB0_main_020b73ec {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_main_020b73ec {
    virtual void Target();
};
struct Thunk_main_020b73ec : ThunkB0_main_020b73ec, ThunkB1_main_020b73ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020b73ec::Key() {}
