/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020b9194 -> func_020b7ea4 */
/* func_020b9194: this-adjusting thunk (this -= 4) of the override func_020b7ea4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020b7ea4(void);

struct ThunkB0_main_020b9194 {
    virtual void Base0Key();
};
struct ThunkB1_main_020b9194 {
    virtual void Target();
};
struct Thunk_main_020b9194 : ThunkB0_main_020b9194, ThunkB1_main_020b9194 {
    virtual void Key();
    void Target();
};

void Thunk_main_020b9194::Key() {}
