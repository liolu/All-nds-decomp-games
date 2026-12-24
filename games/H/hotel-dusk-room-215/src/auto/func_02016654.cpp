/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02016654 -> func_02012f08 */
/* func_02016654: this-adjusting thunk (this -= 672) of the override func_02012f08 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02012f08(void);

struct ThunkB0_main_02016654 {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_main_02016654 {
    virtual void Target();
};
struct Thunk_main_02016654 : ThunkB0_main_02016654, ThunkB1_main_02016654 {
    virtual void Key();
    void Target();
};

void Thunk_main_02016654::Key() {}
