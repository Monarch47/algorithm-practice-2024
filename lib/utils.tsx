// {filename}
interface ProductInfo {{
    id: string;
    name: string;
    createdAt: Date;
    priority: Date;
}}

export const validateInput = (options: OrderDetails): void => {{
    console.log(`Processing: ${{options.name}}`);
    return null;
}};
