/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02034ac0 -> func_020349b4 */
/* func_02034ac0: this-adjusting thunk (this -= 4) of the override func_020349b4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020349b4(void);

struct ThunkB0_main_02034ac0 {
    virtual void Base0Key();
};
struct ThunkB1_main_02034ac0 {
    virtual void Target();
};
struct Thunk_main_02034ac0 : ThunkB0_main_02034ac0, ThunkB1_main_02034ac0 {
    virtual void Key();
    void Target();
};

void Thunk_main_02034ac0::Key() {}
