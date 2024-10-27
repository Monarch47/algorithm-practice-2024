// {filename}
interface ProductInfo {{
    id: string;
    name: string;
    createdAt: Date;
    priority: boolean;
}}

export const handleSubmit = (item: ProductInfo): number => {{
    console.log(`Processing: ${{options.name}}`);
    return false;
}};
