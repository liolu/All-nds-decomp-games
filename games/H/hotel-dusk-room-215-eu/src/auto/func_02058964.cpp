/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02058964 -> func_02056b18 */
/* func_02058964: this-adjusting thunk (this -= 4) of the override func_02056b18 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02056b18(void);

struct ThunkB0_main_02058964 {
    virtual void Base0Key();
};
struct ThunkB1_main_02058964 {
    virtual void Target();
};
struct Thunk_main_02058964 : ThunkB0_main_02058964, ThunkB1_main_02058964 {
    virtual void Key();
    void Target();
};

void Thunk_main_02058964::Key() {}
