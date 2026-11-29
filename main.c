int main (int argc, char **argv)
{
    t_data data;
    
    if(argc < 2)
        return (0);

    init_data (&data);
    parse_flags (&data, &argc, &argv);
    parse_args (&data, &argc, &argv);
    validate_input (&data);
    init_stack (&data);
    return (0);
}